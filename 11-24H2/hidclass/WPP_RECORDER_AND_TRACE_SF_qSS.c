/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qSS @ 0x180019E08
 * Callers:
 *     HidpWppDumpFdo @ 0x18001031C (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qSS(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        const wchar_t *a10,
        const wchar_t *a11)
{
  const wchar_t *v11; // rsi
  const wchar_t *v12; // rbx
  __int64 v13; // rdi
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // r9
  const wchar_t *v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  const wchar_t *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  bool v26; // zf
  int v27; // [rsp+20h] [rbp-68h]

  v11 = a10;
  v12 = a11;
  v13 = -1LL;
  v17 = 10LL;
  if ( a2 )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( a11[v18] );
      v19 = 2 * v18 + 2;
    }
    else
    {
      v19 = 10LL;
    }
    v20 = a11;
    if ( !a11 )
      v20 = L"NULL";
    if ( a10 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( a10[v21] );
      v22 = 2 * v21 + 2;
    }
    else
    {
      v22 = 10LL;
    }
    v23 = a10;
    if ( !a10 )
      v23 = L"NULL";
    ((void (__fastcall *)(__int64, __int64, void *, __int64, char *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
      81LL,
      &a9,
      8LL,
      v23,
      v22,
      v20,
      v19,
      0LL);
  }
  if ( a3 )
  {
    if ( v12 )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( v12[v24] );
      v25 = 2 * v24 + 2;
    }
    else
    {
      v25 = 10LL;
    }
    if ( !v12 )
      v12 = L"NULL";
    v26 = v11 == 0LL;
    if ( v11 )
    {
      do
        ++v13;
      while ( v11[v13] );
      v17 = 2 * v13 + 2;
      v26 = v11 == 0LL;
    }
    if ( v26 )
      v11 = L"NULL";
    LOWORD(v27) = 81;
    WppAutoLogTrace(
      a4,
      4LL,
      2LL,
      &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
      v27,
      &a9,
      8LL,
      v11,
      v17,
      v12,
      v25,
      0LL);
  }
}
