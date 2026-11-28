/*
 * XREFs of ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180038618
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180038120 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800B9D30 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18017A680 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18017B8E0 (-HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017CCE0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z @ 0x18017D460 (-ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z.c)
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18026DE20 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ApplicationViewHelpers::GetWindowForView(
        int (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2)
{
  int (__fastcall **v2)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  int (__fastcall *v4)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 (__fastcall **v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v10)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD v23[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v25; // [rsp+60h] [rbp+20h] BYREF
  __int64 v26; // [rsp+68h] [rbp+28h] BYREF
  __int64 v27; // [rsp+70h] [rbp+30h] BYREF
  __int64 v28; // [rsp+78h] [rbp+38h] BYREF

  v2 = *this;
  v23[0] = 0LL;
  v28 = 0LL;
  v4 = *v2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  if ( v4((ApplicationViewHelpers *)this, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v28) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v28 + 24LL))(v28, v23);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v5);
    goto LABEL_4;
  }
  v9 = (__int64 (__fastcall **)(ApplicationViewHelpers *, GUID *, __int64 *))*this;
  v27 = 0LL;
  v10 = *v9;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  v11 = v10((ApplicationViewHelpers *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v27);
  if ( v11 >= 0 )
  {
    v12 = v27;
    v26 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    v14 = v13(v12, &v26);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_14;
    }
    v15 = v26;
    v25 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    v17 = v16(v15, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v25);
    if ( v17 == -2147023728 )
    {
      v18 = v26;
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v17 = v19(v18, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v25);
    }
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v25 + 32LL))(v25, v23);
      if ( v17 >= 0 )
      {
LABEL_22:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
LABEL_14:
        v21 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        goto LABEL_16;
      }
      v20 = 47LL;
    }
    else
    {
      v20 = 45LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_22;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1D,
    (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
    (const char *)(unsigned int)v11);
LABEL_16:
  v22 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
LABEL_4:
  v6 = v28;
  v7 = v23[0];
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
