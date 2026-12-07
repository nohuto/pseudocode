/*
 * XREFs of ??$UpdateCaptureControllerCaptureState@AEAPEAUHWND__@@AEA_N@WindowFrameLoggingTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z
 * Callers:
 *     ?_UpdateCaptureControllerCaptureState@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 * Callees:
 *     ?Provider@WindowFrameLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

char __fastcall WindowFrameLoggingTelemetry::UpdateCaptureControllerCaptureState<HWND__ * &,bool &>(
        __int64 *a1,
        char *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r10
  __int64 v6; // rax
  char v7; // cl
  __int64 v9; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  v4 = WindowFrameLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a1;
      v7 = *a2;
      v17 = 0;
      v14 = 0;
      v15 = &v9;
      v12 = &v10;
      LOBYTE(v9) = v7;
      v16 = 1;
      v13 = 8;
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(v5, byte_18011A0CC, 0LL, 0LL, 4u, &v11, v9, v6);
    }
  }
  return (char)v4;
}
