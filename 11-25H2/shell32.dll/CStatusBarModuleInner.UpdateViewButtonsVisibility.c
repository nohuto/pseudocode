/*
 * XREFs of ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ
 * Callees:
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z
 *     __security_check_cookie
 *     _lambda_6e6e72e06e6fac76e784d445dde36e8d_::operator()
 */

void __fastcall CStatusBarModuleInner::UpdateViewButtonsVisibility(void **this)
{
  _lambda_21f43f16d02b49269b53009b18da9143_ *v2; // rax
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // rdx
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  HINSTANCE v7; // [rsp+30h] [rbp-18h] BYREF

  LOBYTE(v7) = 1;
  v2 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
         (_lambda_21f43f16d02b49269b53009b18da9143_ *)v6,
         this,
         &v7);
  lambda_6e6e72e06e6fac76e784d445dde36e8d_::operator()((_BYTE **)v2);
  v3 = StrToID((__int64)L"ViewButtonsGroup");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  LOBYTE(v5) = (_BYTE)v7;
  DirectUI::Element::SetVisible(Descendent, v5);
}
