/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qSd @ 0x18001E08C
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1800415AC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

_UNKNOWN **WPP_RECORDER_AND_TRACE_SF_qSd(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        unsigned __int16 a7,
        int a8,
        ...)
{
  _UNKNOWN **result; // rax
  const wchar_t *v9; // rbx
  __int64 v10; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rdx
  const wchar_t *v17; // rcx
  bool v18; // zf
  int v19; // [rsp+20h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+48h] BYREF
  va_list va; // [rsp+C0h] [rbp+48h]
  const wchar_t *v23; // [rsp+C8h] [rbp+50h]
  va_list va1; // [rsp+D0h] [rbp+58h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v21 = va_arg(va1, _QWORD);
  v23 = va_arg(va1, const wchar_t *);
  result = &retaddr;
  v9 = v23;
  v10 = -1LL;
  v14 = 10LL;
  if ( a2 )
  {
    if ( v23 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( v23[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v16 = 10LL;
    }
    v17 = v23;
    if ( !v23 )
      v17 = L"NULL";
    result = (_UNKNOWN **)((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                            a1,
                            43LL,
                            &WPP_59970619acea33094c1b124a08a104bc_Traceguids,
                            a7,
                            (__int64 *)va,
                            8LL,
                            v17,
                            v16,
                            va1,
                            4LL,
                            0LL);
  }
  if ( a3 )
  {
    v18 = v9 == 0LL;
    if ( v9 )
    {
      do
        ++v10;
      while ( v9[v10] );
      v14 = 2 * v10 + 2;
      v18 = v9 == 0LL;
    }
    if ( v18 )
      v9 = L"NULL";
    LOWORD(v19) = a7;
    return (_UNKNOWN **)WppAutoLogTrace(
                          a4,
                          a5,
                          9LL,
                          &WPP_59970619acea33094c1b124a08a104bc_Traceguids,
                          v19,
                          (__int64 *)va,
                          8LL,
                          v9,
                          v14,
                          va1,
                          4LL,
                          0LL);
  }
  return result;
}
