/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qSLd @ 0x180020754
 * Callers:
 *     HidpFdoRegistryQueryULong @ 0x18001A068 (HidpFdoRegistryQueryULong.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

void WPP_RECORDER_AND_TRACE_SF_qSLd(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        ...)
{
  const wchar_t *v8; // rbx
  __int64 v9; // rdi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // zf
  int v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+E0h] [rbp+48h] BYREF
  va_list va; // [rsp+E0h] [rbp+48h]
  const wchar_t *v21; // [rsp+E8h] [rbp+50h]
  __int64 v22; // [rsp+F0h] [rbp+58h] BYREF
  va_list va1; // [rsp+F0h] [rbp+58h]
  va_list va2; // [rsp+F8h] [rbp+60h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  v8 = v21;
  v9 = -1LL;
  v13 = 10LL;
  if ( a2 )
  {
    if ( v21 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v21[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v15 = 10LL;
    }
    v16 = v21;
    if ( !v21 )
      v16 = L"NULL";
    pfnWppTraceMessage(
      a1,
      43LL,
      &WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
      a7,
      (__int64 *)va,
      8LL,
      v16,
      v15,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  }
  if ( a3 )
  {
    v17 = v8 == 0LL;
    if ( v8 )
    {
      do
        ++v9;
      while ( v8[v9] );
      v13 = 2 * v9 + 2;
      v17 = v8 == 0LL;
    }
    if ( v17 )
      v8 = L"NULL";
    LOWORD(v18) = a7;
    WppAutoLogTrace(
      a4,
      2LL,
      3LL,
      &WPP_0064a2c5ae813aea6fb92d3ddadcbb3b_Traceguids,
      v18,
      (__int64 *)va,
      8LL,
      v8,
      v13,
      (__int64 *)va1,
      4LL,
      va2);
  }
}
