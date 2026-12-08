/*
 * XREFs of ?GetHwndFromView@PeoplePaneViewManager@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?FindPendingViewByHwnd@PeoplePaneViewManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PeoplePaneViewManager::GetHwndFromView(
        PeoplePaneViewManager *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *))
{
  __int64 v3; // rsi
  int (__fastcall *v4)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v5; // rax
  IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v7)(IUnknownVtbl *, PeoplePaneViewManager **); // rdi
  int v8; // eax
  PeoplePaneViewManager *v9; // rbx
  __int64 (__fastcall *v10)(PeoplePaneViewManager *, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v11; // rax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  PeoplePaneViewManager *v17; // [rsp+60h] [rbp+28h] BYREF
  struct IUnknown v18; // [rsp+68h] [rbp+30h] BYREF
  struct IUnknown v19; // [rsp+70h] [rbp+38h] BYREF
  __int64 v20; // [rsp+78h] [rbp+40h] BYREF

  v17 = this;
  v3 = 0LL;
  v19.lpVtbl = 0LL;
  v4 = **a2;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v19);
  if ( v4((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v5) >= 0 )
  {
    v17 = 0LL;
    lpVtbl = v19.lpVtbl;
    v7 = (__int64 (__fastcall *)(IUnknownVtbl *, PeoplePaneViewManager **))*((_QWORD *)v19.lpVtbl->QueryInterface + 3);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
    v8 = v7(lpVtbl, &v17);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        946LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_11:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
      goto LABEL_12;
    }
    v18.lpVtbl = 0LL;
    v9 = v17;
    v10 = *(__int64 (__fastcall **)(PeoplePaneViewManager *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL);
    v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v18);
    v12 = v10(v9, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v11);
    v13 = retaddr;
    if ( v12 >= 0 )
    {
      v20 = 0LL;
      v12 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64 *))v18.lpVtbl->QueryInterface + 4))(v18.lpVtbl, &v20);
      v13 = retaddr;
      if ( v12 >= 0 )
      {
        v3 = v20;
        goto LABEL_10;
      }
      v14 = 952LL;
    }
    else
    {
      v14 = 949LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v13,
      v14,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    goto LABEL_11;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  return v3;
}
