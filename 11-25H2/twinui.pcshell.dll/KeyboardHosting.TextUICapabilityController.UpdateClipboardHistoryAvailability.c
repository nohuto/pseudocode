/*
 * XREFs of ?UpdateClipboardHistoryAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     wistd::__function::__func__lambda_1d58246258c34be1719d36d913b98474__void___cdecl(void)_::operator()
 * Callees:
 *     ?GetMdmIntPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SAHPEBGH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateClipboardHistoryAvailability(
        KeyboardHosting::TextUICapabilityController *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // bl
  char v5; // di
  bool v6; // cl
  DWORD v7; // [rsp+50h] [rbp+8h] BYREF

  v4 = 1;
  if ( !byte_18095F35C )
  {
    v7 = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Clipboard",
      L"IsCloudAndHistoryFeatureAvailable",
      0x10010u,
      0LL,
      &dword_18095F358,
      &v7);
    byte_18095F35C = 1;
  }
  if ( dword_18095F358 )
  {
    v5 = 1;
    v6 = (unsigned int)KeyboardHosting::TextInputMdmPolicyHelper::GetMdmIntPolicyValue(L"AllowClipboardHistory", 1u) != 0;
  }
  else
  {
    v5 = 0;
    v6 = 1;
  }
  if ( !v5 || !v6 )
  {
    v4 = 0;
  }
  LOBYTE(a3) = v4;
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 5LL, a3);
}
