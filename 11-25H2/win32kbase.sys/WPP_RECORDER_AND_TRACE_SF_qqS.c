/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqS
 * Callers:
 *     rimOnPnpArrived
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qqS(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        char a9,
        char a10,
        const wchar_t *a11)
{
  const wchar_t *v11; // rbx
  __int64 v12; // rdi
  __int64 v16; // rsi
  bool v17; // zf
  __int64 v18; // rax
  __int64 v19; // rax
  const wchar_t *v20; // rcx

  v11 = a11;
  v12 = -1LL;
  v16 = 10LL;
  if ( a2 )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a11[v18] );
      v19 = 2 * v18 + 2;
    }
    else
    {
      v19 = 10LL;
    }
    v20 = a11;
    if ( !a11 )
    {
      v20 = L"NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
      MessageNumber,
      &a9,
      8LL,
      &a10,
      8LL,
      v20,
      v19,
      0LL);
  }
  if ( a3 )
  {
    v17 = v11 == 0LL;
    if ( v11 )
    {
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      v16 = 2 * v12 + 2;
      v17 = v11 == 0LL;
    }
    if ( v17 )
    {
      v11 = L"NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      1u,
      (LPGUID)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
      MessageNumber,
      &a9,
      8LL,
      &a10,
      8LL,
      v11,
      v16,
      0LL);
  }
}
