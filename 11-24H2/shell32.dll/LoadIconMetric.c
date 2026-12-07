/*
 * XREFs of LoadIconMetric
 * Callers:
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return v4(0LL, pszName, (unsigned int)lims, phico);
  }
  else
  {
    return -2147467259;
  }
}
