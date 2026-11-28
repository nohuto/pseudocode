/*
 * XREFs of ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x180386560
 * Callers:
 *     ??_EDetailsPaneHwndHost@@UEAAPEAXI@Z @ 0x180386830 (--_EDetailsPaneHwndHost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C0304 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x1803869DC (-DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ.c)
 */

void __fastcall DetailsPaneHwndHost::~DetailsPaneHwndHost(DetailsPaneHwndHost *this)
{
  *(_QWORD *)this = &DetailsPaneHwndHost::`vftable';
  DetailsPaneHwndHost::DetachDetailsPaneView(this);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
  DirectUI::HWNDHost::~HWNDHost(this);
}
