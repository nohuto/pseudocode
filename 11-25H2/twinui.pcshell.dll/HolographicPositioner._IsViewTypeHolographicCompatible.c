/*
 * XREFs of ?_IsViewTypeHolographicCompatible@HolographicPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
char __fastcall HolographicPositioner::_IsViewTypeHolographicCompatible(
        HolographicPositioner *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3))
{
  __int64 (__fastcall *v3)(__int64, int *, __int64 *); // rdi
  __int64 *v4; // r8
  int Interface; // eax
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, __int64 *); // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp+10h] BYREF
  __int64 v14; // [rsp+38h] [rbp+18h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v3 = **a2;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v14);
  if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)a2,
                  (int *)&GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
                  v4);
  }
  else
  {
    Interface = v3((__int64)a2, (int *)&GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v4);
  }
  if ( Interface >= 0
    && (v6 = v14,
        v7 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL),
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13),
        v7(v6, &v13) >= 0)
    && ((*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 328LL))(v13, 0LL)
     || (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 328LL))(v13, 5LL)) )
  {
    v11 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return 0;
  }
  else
  {
    v8 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return 1;
  }
}
