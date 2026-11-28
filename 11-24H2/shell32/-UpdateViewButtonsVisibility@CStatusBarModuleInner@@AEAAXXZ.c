/*
 * XREFs of ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ @ 0x1801CC90C
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180033A80 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180374DE0 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 * Callees:
 *     _lambda_8ec23f6e4d8b43bbd220d50d54111ebe_::operator() @ 0x180233B14 (_lambda_8ec23f6e4d8b43bbd220d50d54111ebe_--operator().c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::UpdateViewButtonsVisibility(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  bool v5; // [rsp+30h] [rbp-18h] BYREF

  v4[0] = this;
  v5 = 1;
  v4[1] = &v5;
  lambda_8ec23f6e4d8b43bbd220d50d54111ebe_::operator()(v4);
  v2 = StrToID(L"ViewButtonsGroup");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  DirectUI::Element::SetVisible(Descendent, v5);
}
