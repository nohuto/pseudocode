/*
 * XREFs of ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ @ 0x1801C678C
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x1800625E0 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18037C4B0 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18022EECC (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _lambda_6e6e72e06e6fac76e784d445dde36e8d_::operator() @ 0x18037B19C (_lambda_6e6e72e06e6fac76e784d445dde36e8d_--operator().c)
 */

void __fastcall CStatusBarModuleInner::UpdateViewButtonsVisibility(void **this)
{
  _lambda_21f43f16d02b49269b53009b18da9143_ *v2; // rax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  HINSTANCE v6; // [rsp+30h] [rbp-18h] BYREF

  LOBYTE(v6) = 1;
  v2 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
         (_lambda_21f43f16d02b49269b53009b18da9143_ *)v5,
         this,
         &v6);
  lambda_6e6e72e06e6fac76e784d445dde36e8d_::operator()(v2);
  v3 = StrToID(L"ViewButtonsGroup");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3);
  DirectUI::Element::SetVisible(Descendent, (bool)v6);
}
