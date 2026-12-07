/*
 * XREFs of ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 * Callers:
 *     ?CleanupOldDwmProcess@@YAJXZ
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 *     ?FallBackToBDD@@YA_NXZ
 *     DwmpNotifyUserLogoff
 *     DwmpNotifyUserLogon
 *     DwmpTerminateSessionProcess
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall TraceLoggingWriteEtw(int a1, unsigned int a2, unsigned int a3)
{
  ULONG result; // eax
  __int64 v4; // [rsp+30h] [rbp-59h] BYREF
  __int64 v5; // [rsp+38h] [rbp-51h] BYREF
  __int64 v6; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v8; // [rsp+70h] [rbp-19h]
  __int64 v9; // [rsp+78h] [rbp-11h]
  GUID *v10; // [rsp+80h] [rbp-9h]
  __int64 v11; // [rsp+88h] [rbp-1h]
  __int64 *v12; // [rsp+90h] [rbp+7h]
  __int64 v13; // [rsp+98h] [rbp+Fh]
  char *v14; // [rsp+A0h] [rbp+17h]
  __int64 v15; // [rsp+A8h] [rbp+1Fh]
  __int64 *v16; // [rsp+B0h] [rbp+27h]
  __int64 v17; // [rsp+B8h] [rbp+2Fh]
  GUID *v18; // [rsp+C0h] [rbp+37h]
  __int64 v19; // [rsp+C8h] [rbp+3Fh]

  if ( (unsigned int)dword_18001A000 > 4 )
  {
    LODWORD(v5) = a1;
    v18 = &gDwmInitTargetAppSessionGuid;
    v16 = &v4;
    v14 = (char *)&v4 + 4;
    v17 = 4LL;
    v12 = &v5;
    v10 = &gDwmInitTelemetryActivityId;
    v8 = &v6;
    v15 = 4LL;
    v13 = 4LL;
    v9 = 8LL;
    v19 = 16LL;
    v11 = 16LL;
    return tlgWriteTransfer_EventWriteTransfer(
             (__int64)&dword_18001A000,
             byte_180015ACA,
             0LL,
             0LL,
             8u,
             &v7,
             __PAIR64__(a2, a3),
             v5,
             0x1000000LL);
  }
  return result;
}
