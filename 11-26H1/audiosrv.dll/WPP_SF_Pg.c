/*
 * XREFs of WPP_SF_Pg
 * Callers:
 *     ?UpdateMasterVolumeLevel@CVolumeHardware@@MEAAJ_N@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Pg(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_3b72e15564de36f59b0569cc756e489b_Traceguids,
           36LL,
           va,
           8LL,
           va1,
           8LL,
           0LL);
}
