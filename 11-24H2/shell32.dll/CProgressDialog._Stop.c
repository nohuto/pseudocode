/*
 * XREFs of ?_Stop@CProgressDialog@@AEAAJXZ
 * Callers:
 *     ?Stop@CProgressDialog@@UEAAJXZ
 *     ?StopProgressDialog@CProgressDialog@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

__int64 __fastcall CProgressDialog::_Stop(CProgressDialog *this)
{
  HWND v2; // rcx

  SafeRelease<IViewSettings>((IUnknown *)this + 34);
  SafeRelease<IViewSettings>((IUnknown *)this + 35);
  SafeRelease<IViewSettings>((IUnknown *)this + 36);
  v2 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 30) = 1;
  SendMessageW(v2, 0x8001u, 0LL, 0LL);
  *((_QWORD *)this + 13) = 0LL;
  return 0LL;
}
