/*
 * XREFs of ??0?$heap_implements@UInputViewOptions@KeyboardHosting@@@impl@winrt@@QEAA@_N000W4ViewAnimationKind@KeyboardHosting@Shell@Internal@Windows@2@W4ViewEffectKind@45672@W4ViewZOrder@45672@URect@Foundation@72@U?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@72@@Z
 * Callers:
 *     ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 * Callees:
 *     ??0InputViewOptions@KeyboardHosting@@QEAA@_N000W4ViewAnimationKind@1Shell@Internal@Windows@winrt@@W4ViewEffectKind@13456@W4ViewZOrder@13456@URect@Foundation@56@U?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@56@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::heap_implements<KeyboardHosting::InputViewOptions>::heap_implements<KeyboardHosting::InputViewOptions>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int128 *a9,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a10)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v10; // rbx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v12; // rax
  __int128 v14; // [rsp+50h] [rbp-18h] BYREF

  v10 = a10;
  v12 = *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)a10;
  *(_QWORD *)a10 = 0LL;
  a10 = v12;
  v14 = *a9;
  KeyboardHosting::InputViewOptions::InputViewOptions(
    (__int64)a1,
    a2,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    &v14,
    (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&a10);
  *a1 = &winrt::impl::heap_implements<KeyboardHosting::InputViewOptions>::`vftable';
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v10);
  return a1;
}
