/*
 * XREFs of ?_Stop@CProgressDialog@@AEAAJXZ @ 0x180388CDC
 * Callers:
 *     ?Stop@CProgressDialog@@UEAAJXZ @ 0x180386080 (-Stop@CProgressDialog@@UEAAJXZ.c)
 *     ?StopProgressDialog@CProgressDialog@@UEAAJXZ @ 0x180386090 (-StopProgressDialog@CProgressDialog@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CProgressDialog::_Stop(CProgressDialog *this)
{
  HWND v2; // rcx

  SafeRelease<IViewSettings>((__int64 *)this + 34);
  SafeRelease<IViewSettings>((__int64 *)this + 35);
  SafeRelease<IViewSettings>((__int64 *)this + 36);
  v2 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 30) = 1;
  SendMessageW(v2, 0x8001u, 0LL, 0LL);
  *((_QWORD *)this + 13) = 0LL;
  return 0LL;
}
