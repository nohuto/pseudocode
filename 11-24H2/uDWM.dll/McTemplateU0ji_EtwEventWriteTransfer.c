/*
 * XREFs of McTemplateU0ji_EtwEventWriteTransfer
 * Callers:
 *     ?_SetTime@CAnimationClock@@AEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?End@CAnimationClock@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG McTemplateU0ji_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+40h] [rbp-38h]
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  va_list v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  v5 = a3;
  v7 = 0;
  v6 = 16;
  va_copy(v8, va);
  v10 = 0;
  v9 = 8;
  return McGenEventWrite_EtwEventWriteTransfer(&Microsoft_Windows_Dwm_Udwm_Provider_Context, a2, a3, 3u, &v4);
}
