/*
 * XREFs of ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x1801645D8
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1801644C0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x180201D00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18021AEFC (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CProperTreeHost::_ConnectToView(CProperTreeHost *this, BOOL fConnect)
{
  IUnknown **v4; // rdi
  HRESULT Service; // r14d
  void *v6; // rbx
  int (__fastcall *v7)(void *, GUID *, __int64 *); // rdi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  void *v10; // rcx
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  if ( fConnect )
  {
    if ( *((_QWORD *)this + 52) )
    {
      v4 = (IUnknown **)((char *)this + 464);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 56),
             &IID_IWebBrowserApp,
             &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
             (void **)this + 58) >= 0
        || (Service = IUnknown_QueryService(
                        *((IUnknown **)this + 56),
                        (const GUID *const)&SID_STopLevelBrowser,
                        &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                        (void **)v4),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL)),
                    &DIID_DWebBrowserEvents2,
                    fConnect,
                    *v4,
                    (DWORD *)this + 110,
                    0LL);
      }
    }
    else
    {
      Service = -2147467259;
    }
  }
  else
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
      CProperTreeHost::NavigateAsyncCancel(this);
    Service = ConnectToConnectionPoint(
                (IUnknown *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL)),
                &DIID_DWebBrowserEvents2,
                0,
                *((IUnknown **)this + 58),
                (DWORD *)this + 110,
                0LL);
    SafeRelease<IViewSettings>((__int64 *)this + 58);
  }
  ppvOut = 0LL;
  if ( *((_QWORD *)this + 52) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 56),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      v14 = 0LL;
      v6 = ppvOut;
      v7 = **(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( v7(v6, &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e, &v14) >= 0 )
      {
        v13 = 0LL;
        v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
        v9 = **v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        if ( v9(v8, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v13) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
  }
  v10 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)Service;
}
