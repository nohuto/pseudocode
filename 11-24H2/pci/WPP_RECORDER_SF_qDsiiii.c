/*
 * XREFs of WPP_RECORDER_SF_qDsiiii @ 0x14002975C
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x140059054 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qDsiiii(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx
  const char *v10; // rcx
  int v12; // [rsp+28h] [rbp-79h]
  __int64 v13; // [rsp+F0h] [rbp+4Fh] BYREF
  va_list va; // [rsp+F0h] [rbp+4Fh]
  __int64 v15; // [rsp+F8h] [rbp+57h] BYREF
  va_list va1; // [rsp+F8h] [rbp+57h]
  const char *v17; // [rsp+100h] [rbp+5Fh]
  va_list va2; // [rsp+108h] [rbp+67h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v17 = va_arg(va2, const char *);
  v5 = v17;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v17 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v17[v8] );
      v9 = v8 + 1;
    }
    else
    {
      v9 = 5LL;
    }
    v10 = v17;
    if ( !v17 )
      v10 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
      48LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      v10,
      v9,
      va2);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
  }
  if ( !v5 )
    v5 = "NULL";
  LOWORD(v12) = 48;
  return WppAutoLogTrace(
           a1,
           4LL,
           4LL,
           &WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
           v12,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v5);
}
