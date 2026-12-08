/*
 * XREFs of HalpCmcWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpCmciInit
 *     HalpCmcPollProcessor
 *     KeCancelTimer
 *     KeQueryActiveProcessorCountEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     WheaLogInternalEvent
 */

void __fastcall HalpCmcWorkerRoutine(__int64 a1)
{
  unsigned int v2; // esi
  ULONG ActiveProcessorCount; // r13d
  ULONG v4; // r15d
  __int64 v5; // r12
  unsigned int v6; // edx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v8; // r14
  unsigned int v9; // eax
  unsigned int v10; // edx
  bool v11; // cf
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-60h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-20h] BYREF

  ++*(_DWORD *)(a1 + 184);
  Affinity = 0LL;
  v2 = 0;
  PreviousAffinity = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  v14 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = 0;
  if ( ActiveProcessorCount )
  {
    v5 = 0LL;
    do
    {
      *(_DWORD *)Affinity.Reserved = 0;
      Affinity.Reserved[2] = 0;
      v6 = *(_DWORD *)((char *)KiGlobalState + v5);
      *(_DWORD *)&Affinity.Group = (unsigned __int16)(v6 >> 6);
      Affinity.Mask = 1LL << (v6 & 0x3F);
      if ( v4 )
      {
        p_PreviousAffinity = 0LL;
      }
      else
      {
        p_PreviousAffinity = &PreviousAffinity;
      }
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      v8 = *(_QWORD *)&KeGetPcr()->HalReserved[6];
      while ( v8 )
      {
        HalpCmcPollProcessor((_WHEA_ERROR_PACKET_V2 *)HalpCmcErrorPacket, HalpCmciEnabled, *(_QWORD *)(v8 + 172), v8);
        v9 = *(_DWORD *)(v8 + 164);
        v8 = *(_QWORD *)(v8 + 184);
        if ( v9 <= v2 )
        {
          v9 = v2;
        }
        v2 = v9;
      }
      ++v4;
      v5 += 4LL;
    }
    while ( v4 < ActiveProcessorCount );
  }
  if ( HalpCmciRevertToPolledMode
    && *(_BYTE *)(a1 + 172)
    && *(_DWORD *)(a1 + 184) > 1u
    && *(_DWORD *)(a1 + 188) < *(_DWORD *)(a1 + 180)
    && v2 < *(_DWORD *)(a1 + 176) )
  {
    HalpCmciRevertToPolledMode = 0;
    *((_BYTE *)HalpCmcErrorSource + 48) = 5;
    HalpCmciInit();
    if ( HalpMcaPollForCmc )
    {
      *((_BYTE *)HalpCmcErrorSource + 48) = 0;
    }
    else
    {
      ++*(_DWORD *)(a1 + 188);
      KeCancelTimer((PKTIMER)(a1 + 8));
      v10 = *(_DWORD *)(a1 + 180);
      v11 = *(_DWORD *)(a1 + 188) < v10;
      LODWORD(v14) = *(_DWORD *)(a1 + 188);
      HalpCmcPollingStarted = 0;
      *(_DWORD *)(a1 + 184) = 0;
      Entry.Header.Id = -v11 - 2147483620;
      HIDWORD(v14) = *(_DWORD *)(a1 + 176);
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      *(_QWORD *)&Entry.Header.Length = 48LL;
      Entry.Header.OwnerTag = 541868360;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 16;
      *(_QWORD *)((char *)&v14 + 4) = __PAIR64__(v2, v10);
      WheaLogInternalEvent(&Entry);
    }
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  _InterlockedExchange((volatile __int32 *)(a1 + 168), 0);
}
