/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dqZ @ 0x180020048
 * Callers:
 *     HidRegisterMinidriver @ 0x1800389D0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_dqZ(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        char a9,
        char a10,
        unsigned __int16 *a11)
{
  const wchar_t *v11; // rbx
  const wchar_t *v12; // rdi
  __int64 v13; // rbp
  __int64 v16; // rdx
  const wchar_t *v17; // r8
  const wchar_t *v18; // rcx
  int v19; // [rsp+20h] [rbp-68h]

  v11 = a11;
  v12 = L"NULL";
  v13 = g_RecorderLog;
  if ( !a2 )
    goto LABEL_10;
  if ( !a11 )
  {
    v16 = 8LL;
    goto LABEL_6;
  }
  v16 = *a11;
  if ( !*a11 )
  {
LABEL_6:
    v17 = L"NULL";
    goto LABEL_7;
  }
  v17 = (const wchar_t *)*((_QWORD *)a11 + 1);
LABEL_7:
  v18 = a11;
  if ( !a11 )
    v18 = L"\b";
  pfnWppTraceMessage(
    a1,
    43LL,
    &WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
    14LL,
    &a9,
    4LL,
    &a10,
    8LL,
    v18,
    2LL,
    v17,
    v16,
    0LL);
LABEL_10:
  if ( a3 )
  {
    if ( v11 && *v11 )
      v12 = (const wchar_t *)*((_QWORD *)v11 + 1);
    if ( !v11 )
      v11 = L"\b";
    LOWORD(v19) = 14;
    WppAutoLogTrace(
      v13,
      4LL,
      1LL,
      &WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
      v19,
      &a9,
      4LL,
      &a10,
      8LL,
      v11,
      2LL,
      v12);
  }
}
