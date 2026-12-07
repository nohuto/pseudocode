/*
 * XREFs of ?TryAddTag@?$consume_WindowsUdk_UI_Composition_ICompositionAnimationStatics@UICompositionAnimationStatics@Composition@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@AEBUguid@3@@Z
 * Callers:
 *     ?CreateAnimation@VirtualDesktopSwitcherHost@@AEAA?AV?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@AEBM0AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@AEBU_GUID@@AEBUfloat2@Numerics@Foundation@Windows@winrt@@3@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall winrt::impl::consume_WindowsUdk_UI_Composition_ICompositionAnimationStatics<winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>::TryAddTag(
        __int64 **a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64 *, __int64, __int128 *, char *); // rax
  signed int v7; // eax
  __int64 v8; // r8
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-20h]
  char v13; // [rsp+70h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = *a2;
  v11 = 0;
  v13 = 0;
  v5 = *v3;
  v12 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, char *))(v5 + 48);
  v10 = *a3;
  v7 = v6(v3, v4, &v10, &v13);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v11, v8);
  }
  return v13;
}
