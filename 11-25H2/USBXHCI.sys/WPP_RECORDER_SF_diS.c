/*
 * XREFs of WPP_RECORDER_SF_diS
 * Callers:
 *     Controller_PopulateDeviceFlagsFromKse
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_diS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        const wchar_t *a8)
{
  const wchar_t *v8; // rbx
  __int64 v9; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // zf

  v8 = a8;
  v9 = -1LL;
  v12 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a8 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a8[v13] );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v14 = 10LL;
    }
    v15 = a8;
    if ( !a8 )
    {
      v15 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      8LL,
      v15,
      v14,
      0LL);
  }
  v16 = v8 == 0LL;
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v12 = 2 * v9 + 2;
    v16 = v8 == 0LL;
  }
  if ( v16 )
  {
    v8 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           8LL,
           v8,
           v12,
           0LL);
}
