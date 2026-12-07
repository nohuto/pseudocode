/*
 * XREFs of WPP_RECORDER_SF_SSD
 * Callers:
 *     ValidateCpcResourcePrioritiesSymmetry
 *     ValidateLpiState
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_SSD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7,
        ...)
{
  const wchar_t *v7; // rbx
  __int64 v8; // rdi
  const wchar_t *v9; // rsi
  __int64 v12; // rbp
  __int64 v13; // rax
  const wchar_t *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // zf
  va_list va; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va, a7);
  v7 = a7;
  v8 = -1LL;
  v9 = a6;
  v12 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a7 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a7[v13] );
    }
    v14 = a7;
    if ( !a7 )
    {
      v14 = L"NULL";
    }
    if ( a6 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a6[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v16 = 10LL;
    }
    v17 = a6;
    if ( !a6 )
    {
      v17 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      a4,
      v17,
      v16,
      v14);
  }
  if ( a7 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( a7[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v19 = 10LL;
  }
  if ( !a7 )
  {
    v7 = L"NULL";
  }
  v20 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v12 = 2 * v8 + 2;
    v20 = a6 == 0LL;
  }
  if ( v20 )
  {
    v9 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
           a4,
           v9,
           v12,
           v7,
           v19,
           va,
           4LL,
           0LL);
}
