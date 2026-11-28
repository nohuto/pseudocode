/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ @ 0x1800C2F98
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800C3134 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18009BA44 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2A00 (-Release@CDefView@@UEAAKXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800A7480 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800A8368 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800C2F14 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C30E4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QEAA_NXZ @ 0x180205334 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_FillDone(CDefView *this)
{
  char IsEnabled; // al
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  int (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 135);
  CDefView::_ApplySniffedFolderType(this);
  *((_DWORD *)this + 222) &= ~0x400u;
  CDefView::_ShowHideListView(this);
  CDefView::_CallRefresh(this, 0);
  PostMessageW(*((HWND *)this + 90), 0x4A4u, 0LL, 0LL);
  CDefView::Release(this);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FEDelayCommands>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FEDelayCommands>::GetImpl'::`2'::impl);
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 162);
  if ( IsEnabled )
  {
    v5 = 0LL;
    v4 = **v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( v4(v3, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, &v5) >= 0
      && (*((_DWORD *)this + 222) & 0x10000000) != 0
      && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL) )
    {
      CDefView::OnPaintDone((CDefView *)((char *)this + 344));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  else if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL) )
  {
    CDefView::OnPaintDone((CDefView *)((char *)this + 344));
  }
}
