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
  __int64 v3; // rdx
  __int64 v4; // rcx
  ULONG ActiveProcessorCount; // r13d
  ULONG v6; // r15d
  __int64 v7; // r12
  unsigned int v8; // edx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v10; // r14
  unsigned int v11; // eax
  unsigned int v12; // edx
  bool v13; // cf
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-60h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-50h] BYREF
  __int128 v16; // [rsp+50h] [rbp-30h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-20h] BYREF

  ++*(_DWORD *)(a1 + 184);
  Affinity = 0LL;
  v2 = 0;
  PreviousAffinity = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  v16 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = 0;
  if ( ActiveProcessorCount )
  {
    v7 = 0LL;
    do
    {
      *(_DWORD *)Affinity.Reserved = 0;
      Affinity.Reserved[2] = 0;
      v8 = *(_DWORD *)((char *)KiGlobalState + v7);
      *(_DWORD *)&Affinity.Group = (unsigned __int16)(v8 >> 6);
      Affinity.Mask = 1LL << (v8 & 0x3F);
      if ( v6 )
      {
        p_PreviousAffinity = 0LL;
      }
      else
      {
        p_PreviousAffinity = &PreviousAffinity;
      }
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      v10 = *(_QWORD *)&KeGetPcr()->HalReserved[6];
      while ( v10 )
      {
        LOBYTE(v3) = HalpCmciEnabled;
        HalpCmcPollProcessor((_WHEA_ERROR_PACKET_V2 *)HalpCmcErrorPacket, v3, *(_QWORD *)(v10 + 172), v10);
        v11 = *(_DWORD *)(v10 + 164);
        v10 = *(_QWORD *)(v10 + 184);
        if ( v11 <= v2 )
        {
          v11 = v2;
        }
        v2 = v11;
      }
      ++v6;
      v7 += 4LL;
    }
    while ( v6 < ActiveProcessorCount );
  }
  if ( HalpCmciRevertToPolledMode
    && *(_BYTE *)(a1 + 172)
    && *(_DWORD *)(a1 + 184) > 1u
    && *(_DWORD *)(a1 + 188) < *(_DWORD *)(a1 + 180)
    && v2 < *(_DWORD *)(a1 + 176) )
  {
    HalpCmciRevertToPolledMode = 0;
    *((_BYTE *)HalpCmcErrorSource + 48) = 5;
    HalpCmciInit(v4, v3);
    if ( HalpMcaPollForCmc )
    {
      *((_BYTE *)HalpCmcErrorSource + 48) = 0;
    }
    else
    {
      ++*(_DWORD *)(a1 + 188);
      KeCancelTimer((PKTIMER)(a1 + 8));
      v12 = *(_DWORD *)(a1 + 180);
      v13 = *(_DWORD *)(a1 + 188) < v12;
      LODWORD(v16) = *(_DWORD *)(a1 + 188);
      HalpCmcPollingStarted = 0;
      *(_DWORD *)(a1 + 184) = 0;
      Entry.Header.Id = -v13 - 2147483620;
      HIDWORD(v16) = *(_DWORD *)(a1 + 176);
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      *(_QWORD *)&Entry.Header.Length = 48LL;
      Entry.Header.OwnerTag = 541868360;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 16;
      *(_QWORD *)((char *)&v16 + 4) = __PAIR64__(v2, v12);
      WheaLogInternalEvent(&Entry);
    }
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  _InterlockedExchange((volatile __int32 *)(a1 + 168), 0);
}
