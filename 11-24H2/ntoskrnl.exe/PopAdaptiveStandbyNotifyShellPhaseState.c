/*
 * XREFs of PopAdaptiveStandbyNotifyShellPhaseState
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbySessionStart
 *     PopAdaptiveStandbySessionStop
 *     PopReleaseRwLock
 *     SSHSupportIsPlatformAoAc
 */

void __fastcall PopAdaptiveStandbyNotifyShellPhaseState(char a1)
{
  const GUID *v2; // rax
  char v3; // [rsp+30h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+38h] [rbp-1h] BYREF
  LPCGUID OriginalId; // [rsp+48h] [rbp+Fh]
  struct _EVENT_DATA_DESCRIPTOR v6[2]; // [rsp+50h] [rbp+17h] BYREF
  char *v7; // [rsp+70h] [rbp+37h]
  int v8; // [rsp+78h] [rbp+3Fh]
  int v9; // [rsp+7Ch] [rbp+43h]

  ActivityId = 0LL;
  OriginalId = 0LL;
  if ( SSHSupportIsPlatformAoAc() )
  {
    EtwActivityIdControl(3u, &ActivityId);
    v2 = IoSetActivityIdThread(&ActivityId);
    OriginalId = v2;
    if ( (unsigned int)dword_140E082E8 > 5 )
    {
      v9 = 0;
      v7 = &v3;
      v3 = a1;
      v8 = 1;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E082E8,
        (unsigned __int8 *)byte_14004F343,
        &ActivityId,
        v2,
        3u,
        v6);
    }
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopAdaptiveStandbyLock);
    if ( a1 )
    {
      PopAdaptiveStandbySessionStart((__int64)PopAdaptiveStandbyContext, 0);
    }
    else
    {
      PopAdaptiveStandbySessionStop((__int64)PopAdaptiveStandbyContext, 1);
    }
    PopReleaseRwLock((UNICODE_STRING *)&PopAdaptiveStandbyLock);
    if ( (unsigned int)dword_140E082E8 > 5 )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E082E8,
        (unsigned __int8 *)&word_14004EE9E,
        &ActivityId,
        OriginalId,
        2u,
        v6);
    }
    IoClearActivityIdThread(OriginalId);
  }
}
