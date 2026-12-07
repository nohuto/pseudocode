/*
 * XREFs of WPP_RECORDER_SF_SSs
 * Callers:
 *     ValidateCpcSymmetry
 *     ValidatePctPtcSymmetry
 *     ValidatePepPerformanceSymmetry
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_SSs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7,
        const char *a8)
{
  const char *v8; // rbx
  const wchar_t *v10; // rsi
  const wchar_t *v11; // rbp
  __int64 v12; // rdi
  unsigned int MessageNumber; // r12d
  __int64 v14; // r15
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // r11
  const char *v18; // r9
  __int64 v19; // rax
  __int64 v20; // r10
  const wchar_t *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // zf
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  bool v29; // zf

  v8 = a8;
  v10 = a7;
  v11 = a6;
  v12 = -1LL;
  MessageNumber = a4;
  v14 = 5LL;
  v15 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a8 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a8[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a8;
    if ( !a8 )
    {
      v18 = "NULL";
    }
    if ( a7 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a7[v19] );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v20 = 10LL;
    }
    v21 = a7;
    if ( !a7 )
    {
      v21 = L"NULL";
    }
    if ( a6 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a6[v22] );
      v23 = 2 * v22 + 2;
    }
    else
    {
      v23 = 10LL;
    }
    v24 = a6;
    if ( !a6 )
    {
      v24 = L"NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const wchar_t *, __int64, const wchar_t *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      MessageNumber,
      v24,
      v23,
      v21,
      v20,
      v18,
      v17,
      0LL);
  }
  v25 = a8 == 0LL;
  if ( a8 )
  {
    v26 = -1LL;
    do
    {
      ++v26;
    }
    while ( a8[v26] );
    v14 = v26 + 1;
    v25 = a8 == 0LL;
  }
  if ( v25 )
  {
    v8 = "NULL";
  }
  if ( a7 )
  {
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( a7[v27] );
    v28 = 2 * v27 + 2;
  }
  else
  {
    v28 = 10LL;
  }
  if ( !a7 )
  {
    v10 = L"NULL";
  }
  v29 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v12;
    }
    while ( a6[v12] );
    v15 = 2 * v12 + 2;
    v29 = a6 == 0LL;
  }
  if ( v29 )
  {
    v11 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
           MessageNumber,
           v11,
           v15,
           v10,
           v28,
           v8,
           v14,
           0LL);
}
