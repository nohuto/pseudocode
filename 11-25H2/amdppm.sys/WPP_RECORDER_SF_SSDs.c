/*
 * XREFs of WPP_RECORDER_SF_SSDs
 * Callers:
 *     ValidateCpcResourcePrioritiesSymmetry
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_SSDs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7,
        char a8,
        const char *a9)
{
  const wchar_t *v9; // r14
  const wchar_t *v10; // rsi
  __int64 v11; // rbx
  const char *v12; // rdi
  __int64 v14; // r15
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  __int64 v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rax
  bool v23; // zf

  v9 = a6;
  v10 = a7;
  v11 = -1LL;
  v12 = a9;
  v14 = 10LL;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a9 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a9[v16] );
    }
    if ( a7 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a7[v17] );
    }
    if ( a6 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a6[v18] );
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids);
  }
  v19 = v12 == 0LL;
  if ( v12 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v12[v20] );
    v15 = v20 + 1;
    v19 = v12 == 0LL;
  }
  if ( v19 )
  {
    v12 = "NULL";
  }
  if ( a7 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( a7[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v22 = 10LL;
  }
  if ( !a7 )
  {
    v10 = L"NULL";
  }
  v23 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v11;
    }
    while ( a6[v11] );
    v14 = 2 * v11 + 2;
    v23 = a6 == 0LL;
  }
  if ( v23 )
  {
    v9 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
           0x56u,
           v9,
           v14,
           v10,
           v22,
           &a8,
           4LL,
           v12,
           v15,
           0LL);
}
