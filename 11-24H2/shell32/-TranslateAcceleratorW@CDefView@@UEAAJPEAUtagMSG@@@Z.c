/*
 * XREFs of ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1800A3100
 * Callers:
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x1800A2EE8 (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 *     ?TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1802EAB90 (-TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x180087078 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A3390 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ @ 0x1802F2094 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ.c)
 *     ?set_flag@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802F5608 (-set_flag@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::TranslateAcceleratorW(CDefView *this, struct tagMSG *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  UINT message; // eax
  char v7; // bl
  unsigned int v8; // ebp
  void *v9; // rcx
  HWND Focus; // rax
  const char *v12; // rdx
  const char *v13; // rax
  void *v14; // rcx
  void *v15; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( CDefView::QueryService(
         (CDefView *)((char *)this + 200),
         &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
         &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
         &v15) >= 0
    && v15
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v15 + 56LL))(v15)
    && ((a2->message - 256) & 0xFFFFFFFB) == 0
    && (a2->wParam == 121 || a2->wParam == 18) )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 80LL))(v15);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
    {
      v13 = tip2::details::reason_string((tip2::details *)"Reason", v12);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
        (char *)this + 1584,
        2LL,
        v13);
      tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)this + 198);
    }
    goto LABEL_32;
  }
  if ( (*((_BYTE *)this + 888) & 0x20) != 0
    || (v5 = *((_QWORD *)this + 138)) != 0 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5) )
  {
    if ( a2->message - 256 > 2 )
    {
      v4 = 1;
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      return v4;
    }
    TranslateMessage(a2);
    DispatchMessageW(a2);
    v14 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return 0LL;
  }
  else
  {
    message = a2->message;
    if ( message == 256 || message - 258 <= 7 )
    {
      v7 = 1;
      *((_DWORD *)this + 380) = 5;
    }
    else
    {
      v7 = 0;
    }
    if ( *((_DWORD *)this + 378)
      || !*((_QWORD *)this + 91)
      || (Focus = GetFocus(), (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 91), Focus))
      || !TranslateAcceleratorW(*((HWND *)this + 90), *((HACCEL *)this + 92), a2) )
    {
      v8 = IUnknown_TranslateAcceleratorIO(*((_QWORD *)this + 162), a2);
    }
    else
    {
      v8 = 0;
    }
    if ( v7 )
      *((_DWORD *)this + 380) = 0;
    v9 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return v8;
  }
}
