/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qSSS @ 0x1800198E0
 * Callers:
 *     HidpWppDumpFdo @ 0x18001031C (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qSSS(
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
        const wchar_t *a11,
        const wchar_t *a12)
{
  const wchar_t *v12; // r14
  __int64 v13; // rdi
  const wchar_t *v14; // rsi
  const wchar_t *v16; // rbx
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  bool v25; // zf
  char *v26; // [rsp+20h] [rbp-78h]

  v12 = a10;
  v13 = -1LL;
  v14 = a11;
  v16 = a12;
  v18 = 10LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( a12[v19] );
    }
    if ( a11 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( a11[v20] );
    }
    if ( a10 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( a10[v21] );
    }
    v26 = &a9;
    ((void (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids);
  }
  if ( a3 )
  {
    if ( v16 )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( v16[v22] );
    }
    if ( !v16 )
      v16 = L"NULL";
    if ( v14 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( v14[v23] );
      v24 = 2 * v23 + 2;
    }
    else
    {
      v24 = 10LL;
    }
    if ( !v14 )
      v14 = L"NULL";
    v25 = v12 == 0LL;
    if ( v12 )
    {
      do
        ++v13;
      while ( v12[v13] );
      v18 = 2 * v13 + 2;
      v25 = v12 == 0LL;
    }
    if ( v25 )
      v12 = L"NULL";
    LOWORD(v26) = 82;
    WppAutoLogTrace(
      a4,
      4LL,
      2LL,
      &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
      (_DWORD)v26,
      &a9,
      8LL,
      v12,
      v18,
      v14,
      v24,
      v16);
  }
}
