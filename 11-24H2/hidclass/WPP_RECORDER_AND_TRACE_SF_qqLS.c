/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqLS @ 0x1800110B0
 * Callers:
 *     HidpWppDumpFdo @ 0x18001031C (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

_UNKNOWN **__fastcall WPP_RECORDER_AND_TRACE_SF_qqLS(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        const wchar_t *a12)
{
  _UNKNOWN **result; // rax
  const wchar_t *v13; // rbx
  __int64 v14; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // zf
  int v22; // [rsp+20h] [rbp-68h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = &retaddr;
  v13 = a12;
  v14 = -1LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( a12[v18] );
      v19 = 2 * v18 + 2;
    }
    else
    {
      v19 = 10LL;
    }
    v20 = a12;
    if ( !a12 )
      v20 = L"NULL";
    result = (_UNKNOWN **)pfnWppTraceMessage(
                            a1,
                            43LL,
                            &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                            83LL,
                            &a9,
                            8LL,
                            &a10,
                            8LL,
                            &a11,
                            4LL,
                            v20,
                            v19,
                            0LL);
  }
  if ( a3 )
  {
    v21 = v13 == 0LL;
    if ( v13 )
    {
      do
        ++v14;
      while ( v13[v14] );
      v21 = v13 == 0LL;
    }
    if ( v21 )
      v13 = L"NULL";
    LOWORD(v22) = 83;
    return (_UNKNOWN **)WppAutoLogTrace(
                          a4,
                          4LL,
                          2LL,
                          &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                          v22,
                          &a9,
                          8LL,
                          &a10,
                          8LL,
                          &a11,
                          4LL,
                          v13);
  }
  return result;
}
