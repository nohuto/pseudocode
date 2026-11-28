/*
 * XREFs of LoadIconMetric @ 0x18057BC1C
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B6808 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804C58B8 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall LoadIconMetric(HINSTANCE hinst, PCWSTR pszName, int lims, HICON *phico)
{
  __int64 (__fastcall *v4)(_QWORD, PCWSTR, _QWORD, HICON *); // rax

  v4 = (__int64 (__fastcall *)(_QWORD, PCWSTR, _QWORD, HICON *))qword_180742A78;
  if ( qword_180742A78 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A78, "LoadIconMetric");
    v4 = (__int64 (__fastcall *)(_QWORD, PCWSTR, _QWORD, HICON *))qword_180742A78;
  }
  if ( v4 )
    return v4(0LL, pszName, (unsigned int)lims, phico);
  else
    return -2147467259;
}
