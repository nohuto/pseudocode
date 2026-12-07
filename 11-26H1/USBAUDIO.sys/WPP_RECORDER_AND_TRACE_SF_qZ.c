/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qZ(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        unsigned __int16 *a10)
{
  const wchar_t *v10; // rbx
  const wchar_t *v11; // rdi
  __int64 v15; // rdx
  const wchar_t *v16; // r8
  const wchar_t *v17; // rcx
  __int64 v18; // rax

  v10 = a10;
  v11 = L"NULL";
  if ( !a2 )
  {
    goto LABEL_10;
  }
  if ( !a10 )
  {
    v15 = 8LL;
    goto LABEL_6;
  }
  v15 = *a10;
  if ( !*a10 )
  {
LABEL_6:
    v16 = L"NULL";
    goto LABEL_7;
  }
  v16 = (const wchar_t *)*((_QWORD *)a10 + 1);
LABEL_7:
  v17 = a10;
  if ( !a10 )
  {
    v17 = L"\b";
  }
  pfnWppTraceMessage(
    a1,
    43LL,
    &WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids,
    43LL,
    &a9,
    8LL,
    v17,
    2LL,
    v16,
    v15,
    0LL);
LABEL_10:
  if ( a3 )
  {
    if ( v10 )
    {
      v18 = *v10;
      if ( *v10 )
      {
        v11 = (const wchar_t *)*((_QWORD *)v10 + 1);
      }
    }
    else
    {
      v18 = 8LL;
    }
    if ( !v10 )
    {
      v10 = L"\b";
    }
    WppAutoLogTrace(
      a4,
      0,
      1u,
      (LPGUID)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids,
      0x2Bu,
      &a9,
      8LL,
      v10,
      2LL,
      v11,
      v18,
      0LL);
  }
}
