/*
 * XREFs of RaidAdapterRequestComplete
 * Callers:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterProgramCryptoKeyRoutine
 *     RaidpAdapterContinueDataBufferScatterGather
 *     RaidpAdapterContinueScatterGather
 *     RaidUnitAbortSrbCompletion
 *     StorPortNotification
 *     StorTickEventQueue
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     RaidLogMiniportCompletion
 */

char __fastcall RaidAdapterRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx
  char v6; // al
  PSLIST_ENTRY v7; // rax
  bool v8; // cf
  _PROCESSOR_NUMBER v9; // eax
  bool v10; // zf
  unsigned __int8 Number; // r8
  void *v12; // rdx
  _KDPC *v13; // rcx
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v19; // [rsp+20h] [rbp-59h]
  int v20; // [rsp+28h] [rbp-51h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-39h] BYREF
  char v22; // [rsp+44h] [rbp-35h] BYREF
  int v23; // [rsp+48h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v24[2]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v25; // [rsp+70h] [rbp-9h]
  __int64 v26; // [rsp+78h] [rbp-1h]
  int *v27; // [rsp+80h] [rbp+7h]
  __int64 v28; // [rsp+88h] [rbp+Fh]
  _BYTE v29[16]; // [rsp+90h] [rbp+17h] BYREF
  char *v30; // [rsp+A0h] [rbp+27h]
  __int64 v31; // [rsp+A8h] [rbp+2Fh]
  _BYTE v32[16]; // [rsp+B0h] [rbp+37h] BYREF

  if ( (*(_BYTE *)(a1 + 624) & 4) != 0 && !a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 5088));
  }
  if ( a3 )
  {
    goto LABEL_7;
  }
  if ( (qword_140175460 & 8) != 0 )
  {
    RaidLogMiniportCompletion((_QWORD *)a2);
  }
  if ( *(_DWORD *)a1 != 1094997074
    || (*(_BYTE *)(a1 + 604) & 0x10) == 0
    || (LODWORD(v7) = _InterlockedExchange((volatile __int32 *)(a2 + 776), 4), (_DWORD)v7 != 1) )
  {
LABEL_7:
    v5 = *(_QWORD *)(a2 + 160);
    if ( v5 )
    {
      v6 = *(_BYTE *)(v5 + 141);
      v8 = v6 == -85;
      LOBYTE(v7) = v6 + 85;
      if ( v8 || (_BYTE)v7 == 1 )
      {
        if ( (unsigned int)dword_140175178 > 5 )
        {
          LOBYTE(v7) = tlgKeywordOn(v5, 0x400000000000LL);
          if ( (_BYTE)v7 )
          {
            v14 = *(const wchar_t **)(a1 + 4720);
            v25 = a1 + 5064;
            v23 = *(_DWORD *)(a1 + 56);
            v27 = &v23;
            v26 = 16LL;
            v28 = 4LL;
            tlgCreate1Sz_wchar_t((__int64)v29, v14);
            v15 = *(const wchar_t **)(a1 + 4728);
            v22 = *(_BYTE *)(a1 + 4276);
            v30 = &v22;
            v31 = 1LL;
            tlgCreate1Sz_wchar_t((__int64)v32, v15);
            LOBYTE(v7) = tlgWriteEx_EtwWriteEx(
                           (__int64)v24,
                           (unsigned __int8 *)dword_1401624D6,
                           v16,
                           v17,
                           v19,
                           v20,
                           7u,
                           v24);
          }
        }
        return (char)v7;
      }
      *(_BYTE *)(v5 + 141) = -85;
    }
    *(_BYTE *)(a2 + 16) = *(_BYTE *)(a2 + 16) & 0xE3 | 0x10;
    v9 = *(_PROCESSOR_NUMBER *)(a2 + 20);
    ProcNumber = v9;
    if ( v9.Group == 0xFFFF )
    {
      goto LABEL_29;
    }
    if ( (*(_BYTE *)(a1 + 4371) & 2) != 0 )
    {
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      v9.Group = ProcNumber.Group;
    }
    if ( v9.Group >= (unsigned int)g_RaidPerfRedirectGroupCount
      || (unsigned int)ProcNumber.Number >= *((_DWORD *)g_RaidDPCRedirectionProcessors + v9.Group) )
    {
LABEL_29:
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 256), (PSLIST_ENTRY)(a2 + 32));
      v13 = (_KDPC *)(*(_QWORD *)(a1 + 8) + 200LL);
      v12 = 0LL;
      goto LABEL_20;
    }
    v7 = ExpInterlockedPushEntrySList(
           (PSLIST_HEADER)g_RaidPerProcessorState + 8 * (unsigned __int64)(ProcNumber.Number + (v9.Group << 6)) + 4,
           (PSLIST_ENTRY)(a2 + 32));
    if ( !v7 )
    {
      if ( FeatureFixKcsanRacyAccessV2 )
      {
        v10 = *((_DWORD *)g_RaidPerProcessorState
              + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
              + 24) == 2;
        LOWORD(v7) = ProcNumber.Group;
        Number = ProcNumber.Number;
      }
      else
      {
        LOWORD(v7) = ProcNumber.Group;
        Number = ProcNumber.Number;
        v10 = *((_DWORD *)g_RaidPerProcessorState
              + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
              + 24) == 2;
      }
      if ( !v10 )
      {
        v12 = *(void **)(a1 + 8);
        v13 = (_KDPC *)((char *)g_RaidPerProcessorState + 128 * (unsigned __int64)(Number + ((unsigned __int16)v7 << 6)));
LABEL_20:
        LOBYTE(v7) = KeInsertQueueDpc(v13, v12, 0LL);
      }
    }
  }
  return (char)v7;
}
