/*
 * XREFs of TtmiInitTerminals
 * Callers:
 *     TtmInit
 * Callees:
 *     __security_check_cookie
 *     ExInitializeResourceLite
 *     ExSubscribeWnfStateChange
 *     KeBugCheckEx
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     memset_0
 *     ObCreateObjectTypeEx
 *     TtmIsEnabled
 */

char TtmiInitTerminals()
{
  char result; // al
  const wchar_t *v1; // rcx
  __int64 v2; // rdx
  int v3; // eax
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-49h] BYREF
  _DWORD Src[3]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v6; // [rsp+4Ch] [rbp-2Dh]
  int v7; // [rsp+5Ch] [rbp-1Dh]
  int v8; // [rsp+64h] [rbp-15h]
  int v9; // [rsp+6Ch] [rbp-Dh]
  __int64 (__fastcall *v10)(__int64, char, struct _KPROCESS *, __int64); // [rsp+78h] [rbp-1h]
  void (__fastcall *v11)(PEPROCESS, __int64, __int64, __int64); // [rsp+80h] [rbp+7h]
  void (*v12)(); // [rsp+88h] [rbp+Fh]

  result = TtmIsEnabled();
  if ( result )
  {
    if ( !TtmpProximityEscapeMsec )
    {
      TtmpProximityEscapeMsec = 3000;
    }
    TtmpTerminalInactivityTimeout = -300000000LL;
    ExInitializeResourceLite(&TtmpTerminalInactivityLock);
    KeInitializeTimer(&TtmpTerminalInactivityTimer);
    KeInitializeDpc(&TtmpTerminalInactivityTimerDpc, (PKDEFERRED_ROUTINE)TtmpTerminalInactivityTimerDpcRoutine, 0LL);
    TtmpTerminalInactivityWorkItem.Parameter = 0LL;
    TtmpTerminalInactivityWorkItem.WorkerRoutine = (void (__fastcall *)(void *))TtmpTerminalInactivityWorkerRoutine;
    TtmpTerminalInactivityWorkItem.List.Flink = 0LL;
    memset_0(Src, 0, 0x78uLL);
    LOWORD(Src[0]) = 120;
    Src[2] = 400;
    BYTE2(Src[0]) = BYTE2(Src[0]) & 0xF1 | 6;
    v7 = 2031619;
    v10 = TtmpOpenTerminalHandle;
    v1 = L"Terminal";
    v8 = 512;
    v11 = TtmpCloseTerminalHandle;
    v9 = 288;
    v12 = TtmpDeleteTerminal;
    v6 = TtmpTerminalMapping;
    v2 = 0x7FFFLL;
    SourceString = 0LL;
    while ( *v1 )
    {
      ++v1;
      if ( !--v2 )
      {
        goto LABEL_10;
      }
    }
    SourceString.Buffer = L"Terminal";
    SourceString.Length = 2 * (0x7FFF - v2);
    SourceString.MaximumLength = SourceString.Length + 2;
LABEL_10:
    v3 = ObCreateObjectTypeEx(&SourceString, Src, 0LL, 0LL, &TtmpTerminalObjectType);
    if ( v3 < 0 )
    {
      KeBugCheckEx(0x19Bu, 1uLL, v3, 0LL, 0LL);
    }
    return ExSubscribeWnfStateChange(
             &SourceString,
             &WNF_SHEL_INACTIVITY_TIMEOUT_IN_MS,
             1,
             0,
             (__int64)TtmpWnfInactivityTimeoutCallback,
             0LL);
  }
  else
  {
    TtmpTerminalObjectType = 0LL;
  }
  return result;
}
