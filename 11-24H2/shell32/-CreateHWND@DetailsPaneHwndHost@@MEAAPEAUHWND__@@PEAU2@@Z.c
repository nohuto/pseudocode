/*
 * XREFs of ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180386870
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18023232C (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_e958b71bc8fba989ba1b4a9fa58ccb0e_::operator() @ 0x1803865AC (_lambda_e958b71bc8fba989ba1b4a9fa58ccb0e_--operator().c)
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x1803869DC (-DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ.c)
 */

HWND __fastcall DetailsPaneHwndHost::CreateHWND(void **this, HINSTANCE a2)
{
  HWND **v3; // rax
  int v4; // eax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  HINSTANCE v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a2;
  v3 = (HWND **)_lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
                  (_lambda_21f43f16d02b49269b53009b18da9143_ *)v6,
                  this,
                  &v7);
  v4 = lambda_e958b71bc8fba989ba1b4a9fa58ccb0e_::operator()(v3);
  if ( v4 >= 0 )
    return (HWND)this[40];
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xCF,
    (int)"shell\\shell32\\detailspanehwndhost.cpp",
    (const char *)(unsigned int)v4);
  DetailsPaneHwndHost::DetachDetailsPaneView((DetailsPaneHwndHost *)this);
  return 0LL;
}
