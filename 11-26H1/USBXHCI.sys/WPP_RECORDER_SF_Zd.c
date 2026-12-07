/*
 * XREFs of WPP_RECORDER_SF_Zd
 * Callers:
 *     Controller_GetControllerPnpReenumerationAttempted
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_Zd(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, unsigned __int16 *a6, ...)
{
  const wchar_t *v6; // rsi
  const wchar_t *v7; // rbx
  __int64 v10; // rdi
  const wchar_t *v11; // r8
  const wchar_t *v12; // rdx
  bool v13; // zf
  va_list va; // [rsp+D0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = L"NULL";
  v7 = a6;
  v10 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    if ( a6 && *a6 )
    {
      v11 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    else
    {
      v11 = L"NULL";
    }
    v12 = a6;
    if ( !a6 )
    {
      v12 = L"\b";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      a4,
      v12,
      2LL,
      v11);
  }
  v13 = a6 == 0LL;
  if ( a6 )
  {
    v10 = *a6;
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
           3u,
           4u,
           (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
           a4,
           v7,
           2LL,
           v6,
           v10,
           va,
           4LL,
           0LL);
}
