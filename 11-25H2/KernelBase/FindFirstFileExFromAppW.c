/*
 * XREFs of FindFirstFileExFromAppW @ 0x180105400
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileExW @ 0x18005AA10 (FindFirstFileExW.c)
 *     FindClose @ 0x18005B170 (FindClose.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F5388 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057B0 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x180105840 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DCA4 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HANDLE __stdcall FindFirstFileExFromAppW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  ULONG LastErrorValue; // ebx
  HANDLE FirstFile; // rdi
  struct _TEB *v12; // rax
  ULONG v13; // eax
  _BYTE v15[8]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v16[4]; // [rsp+48h] [rbp-20h] BYREF
  ULONG v17; // [rsp+4Ch] [rbp-1Ch]
  HANDLE hFindFile; // [rsp+50h] [rbp-18h] BYREF

  LastErrorValue = 0;
  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v15);
  FirstFile = FindFirstFileExW(lpFileName, fInfoLevelId, lpFindFileData, fSearchOp, lpSearchFilter, dwAdditionalFlags);
  if ( Win32::FileAPIs::ScopedDisableBrokering::IsRequiredApiSetPresent() && !v15[0] )
  {
    v12 = NtCurrentTeb();
    v12->SameTebFlags &= ~0x8000u;
  }
  hFindFile = FirstFile;
  if ( (((unsigned __int64)FirstFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( (unsigned __int8)anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
    {
      if ( (char *)hFindFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        v13 = NtCurrentTeb()->LastErrorValue;
        v16[0] = 0;
        v17 = v13;
        FindClose(hFindFile);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v16);
      }
      hFindFile = (HANDLE)-1LL;
      LastErrorValue = BrokeredFindFirstFileExW(
                         1LL,
                         lpFileName,
                         (unsigned int)fInfoLevelId,
                         lpFindFileData,
                         fSearchOp,
                         dwAdditionalFlags,
                         &hFindFile);
    }
  }
  RtlSetLastWin32Error(LastErrorValue);
  return hFindFile;
}
