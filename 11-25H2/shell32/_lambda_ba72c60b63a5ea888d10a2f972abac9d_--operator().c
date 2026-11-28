/*
 * XREFs of _lambda_ba72c60b63a5ea888d10a2f972abac9d_::operator() @ 0x18050A108
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x18050CE30 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetInt32@?$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18050B9B8 (-GetInt32@-$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Mana.c)
 *     ?GetPolicyFromPath@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUhstring@param@5@0@Z @ 0x18050BE50 (-GetPolicyFromPath@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUhstring@param@5@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_ba72c60b63a5ea888d10a2f972abac9d_::operator()(__int64 a1)
{
  bool v1; // bl
  const char *v2; // r9
  bool result; // al
  _BYTE v4[32]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v7; // [rsp+70h] [rbp+8h] BYREF

  v7 = a1;
  winrt::param::hstring::hstring((winrt::param::hstring *)v4, L"EnableStickers");
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"Stickers");
  try
  {
    winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPath(
      (const struct winrt::param::hstring *)&v7,
      (const struct winrt::param::hstring *)v5);
    v1 = (unsigned int)winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::GetInt32(&v7) != 0;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7);
    result = v1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9B,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      v2);
    return 0;
  }
  return result;
}
