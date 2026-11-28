/*
 * XREFs of WPP_RECORDER_SF_sDD @ 0x1400298B0
 * Callers:
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_sDD(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const char *a6,
        ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  const char *v13; // rdx
  __int64 v14; // rbx
  int v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v17 = va_arg(va1, _QWORD);
  v6 = a6;
  v7 = -1LL;
  v10 = a2;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
  {
    if ( a6 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a6[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a6;
    if ( !a6 )
      v13 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
      a4,
      v13,
      v12,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v14 = v7 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !a6 )
    v6 = "NULL";
  LOWORD(v16) = a4;
  return WppAutoLogTrace(
           a1,
           v10,
           1LL,
           &WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
           v16,
           v6,
           v14,
           (__int64 *)va,
           4LL,
           va1);
}
