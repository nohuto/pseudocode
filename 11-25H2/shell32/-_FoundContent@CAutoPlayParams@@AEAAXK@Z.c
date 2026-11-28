/*
 * XREFs of ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x180304834
 * Callers:
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180300450 (-FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x180305464 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 * Callees:
 *     ?AddContentType@?$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4AutoPlayContentTypes@Shell@UI@WindowsUdk@3@@Z @ 0x18021B38C (-AddContentType@-$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtensi.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802FFA14 (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@wi.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180304C40 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x1803069B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoPlayParams::_FoundContent(CAutoPlayParams *this, unsigned int a2)
{
  int v2; // eax
  int IsAutoplayAllowed; // eax
  __int64 *v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( (v2 & a2) == 0 )
  {
    *((_DWORD *)this + 4) = a2 | v2;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
    {
      if ( *((_QWORD *)this + 8) )
      {
        if ( CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x20000000u) )
        {
          v8 = a2;
          winrt::impl::consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension>::AddContentType(
            (__int64 *)this + 8,
            &v8);
        }
        else if ( *((_QWORD *)this + 9) )
        {
          winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 9);
        }
      }
    }
    else
    {
      IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x20000000u);
      v6 = (__int64 *)*((_QWORD *)this + 7);
      v7 = *v6;
      if ( IsAutoplayAllowed )
        (*(void (__fastcall **)(__int64 *, _QWORD))(v7 + 96))(v6, a2);
      else
        (*(void (**)(void))(v7 + 80))();
    }
  }
}
