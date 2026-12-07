/*
 * XREFs of WPP_RECORDER_SF_Zd
 * Callers:
 *     HUBREG_OpenPortSubkey
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_Zd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int16 *a6,
        ...)
{
  const wchar_t *v6; // rsi
  const wchar_t *v7; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx
  const wchar_t *v11; // r8
  const wchar_t *v12; // rdx
  bool v13; // zf
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = L"NULL";
  v7 = a6;
  v9 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 || WPP_GLOBAL_Control->Level < 2u )
  {
    goto LABEL_11;
  }
  if ( !a6 )
  {
    v10 = 8LL;
    goto LABEL_7;
  }
  v10 = *a6;
  if ( !*a6 )
  {
LABEL_7:
    v11 = L"NULL";
    goto LABEL_8;
  }
  v11 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_8:
  v12 = a6;
  if ( !a6 )
  {
    v12 = L"\b";
  }
  pfnWppTraceMessage(
    WPP_GLOBAL_Control->Logger,
    43LL,
    &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
    161LL,
    v12,
    2LL,
    v11,
    v10,
    va);
LABEL_11:
  v13 = a6 == 0LL;
  if ( a6 )
  {
    v9 = *a6;
    if ( *a6 )
    {
      v6 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    v13 = a6 == 0LL;
  }
  if ( v13 )
  {
    v7 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           5u,
           &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
           0xA1u,
           v7,
           2LL,
           v6,
           v9,
           va,
           4LL,
           0LL);
}
