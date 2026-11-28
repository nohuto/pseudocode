/*
 * XREFs of LoadIconMetric @ 0x18058C1CC
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8068 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804D1498 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall LoadIconMetric(HINSTANCE hinst, PCWSTR pszName, int lims, HICON *phico)
{
  __int64 (__fastcall *v4)(_QWORD, PCWSTR, _QWORD, HICON *); // rax

  v4 = (__int64 (__fastcall *)(_QWORD, PCWSTR, _QWORD, HICON *))qword_18075DB30;
  if ( qword_18075DB30 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DB30, "LoadIconMetric");
    v4 = (__int64 (__fastcall *)(_QWORD, PCWSTR, _QWORD, HICON *))qword_18075DB30;
  }
  if ( v4 )
    return v4(0LL, pszName, (unsigned int)lims, phico);
  else
    return -2147467259;
}
