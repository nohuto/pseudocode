/*
 * XREFs of ??0InputViewOptions@KeyboardHosting@@QEAA@_N000W4ViewAnimationKind@1Shell@Internal@Windows@winrt@@W4ViewEffectKind@13456@W4ViewZOrder@13456@URect@Foundation@56@U?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@56@@Z
 * Callers:
 *     ??0?$heap_implements@UInputViewOptions@KeyboardHosting@@@impl@winrt@@QEAA@_N000W4ViewAnimationKind@KeyboardHosting@Shell@Internal@Windows@2@W4ViewEffectKind@45672@W4ViewZOrder@45672@URect@Foundation@72@U?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@72@@Z
 * Callees:
 *     ??0?$producers_base@UInputViewOptions@KeyboardHosting@@V?$tuple@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

__int64 __fastcall KeyboardHosting::InputViewOptions::InputViewOptions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        _OWORD *a9,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a10)
{
  char v11; // r10
  char v12; // r8
  char v13; // r9

  winrt::impl::producers_base<KeyboardHosting::InputViewOptions,std::tuple<winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>>::producers_base<KeyboardHosting::InputViewOptions,std::tuple<winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &winrt::impl::heap_implements<KeyboardHosting::InputViewOptions>::`vftable';
  *(_BYTE *)(a1 + 27) = a5;
  *(_DWORD *)(a1 + 28) = a6;
  *(_DWORD *)(a1 + 32) = a7;
  *(_DWORD *)(a1 + 36) = a8;
  *(_BYTE *)(a1 + 24) = v11;
  *(_BYTE *)(a1 + 25) = v12;
  *(_BYTE *)(a1 + 26) = v13;
  *(_OWORD *)(a1 + 40) = *a9;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)a10;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)(a1 + 56));
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a10);
  return a1;
}
