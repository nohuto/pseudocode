/*
 * XREFs of McTemplateU0xxqNR2_EventWriteTransfer
 * Callers:
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG McTemplateU0xxqNR2_EventWriteTransfer(__int64 a1, __int64 a2, ...)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+38h] [rbp-21h] BYREF
  va_list v4; // [rsp+48h] [rbp-11h]
  __int64 v5; // [rsp+50h] [rbp-9h]
  va_list v6; // [rsp+58h] [rbp-1h]
  __int64 v7; // [rsp+60h] [rbp+7h]
  va_list v8; // [rsp+68h] [rbp+Fh]
  __int64 v9; // [rsp+70h] [rbp+17h]
  __int64 v10; // [rsp+78h] [rbp+1Fh]
  int v11; // [rsp+80h] [rbp+27h]
  int v12; // [rsp+84h] [rbp+2Bh]
  va_list va; // [rsp+B8h] [rbp+5Fh]
  __int64 v14; // [rsp+B8h] [rbp+5Fh] BYREF
  __int64 v15; // [rsp+C0h] [rbp+67h] BYREF
  va_list va1; // [rsp+C0h] [rbp+67h]
  __int64 v17; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+C8h] [rbp+6Fh]
  __int64 v19; // [rsp+D0h] [rbp+77h]
  __int64 v20; // [rsp+D8h] [rbp+7Fh]
  va_list va3; // [rsp+E0h] [rbp+87h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v19 = va_arg(va3, _QWORD);
  v20 = va_arg(va3, _QWORD);
  v5 = 8LL;
  v12 = 0;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 4LL;
  va_copy(v8, va2);
  v10 = v20;
  v11 = 16 * v17;
  return McGenEventWrite_EventWriteTransfer(
           &Microsoft_Windows_Dwm_Core_Provider_Context,
           &EVTDESC_SCHEDULE_PRESENTHISTORYTOKEN_GDI,
           v14,
           5u,
           &v3);
}
