/*
 * XREFs of _lambda_295f43981740dfc4368107ff45ecad2f_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa___::Invoke
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?AddThumbnailToThumbnailCollection@VirtualDesktopGestureWindow@@QEAAJIPEAUIDCompThumbnail@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetWallpaperPositionData@VirtualDesktopGestureWindow@@IEAAJHHAEAUWallpaperPositionData@1@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_295f43981740dfc4368107ff45ecad2f_::operator()(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, unsigned __int64, GUID *, struct IDCompThumbnail **); // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  _DWORD v15[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IDCompThumbnail *v17; // [rsp+70h] [rbp+20h] BYREF
  __int64 v18; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp+30h]

  v18 = 0LL;
  v2 = *(__int64 **)(a1 + 56);
  v3 = *v2;
  v18 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 104))(v2, &v18);
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 1087LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_24;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::GetImpl'::`2'::impl,
    1u,
    3u,
    v5);
  v15[0] = 1065353216;
  v15[1] = 1065353216;
  v15[2] = 0;
  v15[3] = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::GetImpl'::`2'::impl,
    1u,
    0,
    v8);
  VirtualDesktopGestureWindow::GetWallpaperPositionData(
    *(VirtualDesktopGestureWindow **)a1,
    *(_DWORD *)(a1 + 8),
    *(_DWORD *)(a1 + 12),
    (struct VirtualDesktopGestureWindow::WallpaperPositionData *)v15);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 1094LL;
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 48LL))(v18);
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 1095LL;
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), v18);
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 1096LL;
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 1098LL;
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 1099LL;
    goto LABEL_5;
  }
  v17 = 0LL;
  v9 = *(_QWORD *)(a1 + 72);
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int64, GUID *, struct IDCompThumbnail **))(*(_QWORD *)v9 + 120LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v17);
  v19 = __PAIR64__(*(_DWORD *)(a1 + 44) - *(_DWORD *)(a1 + 36), *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32));
  v11 = v10(v9, *(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 48), v19, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v17);
  v6 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(
            v17,
            a1 + 16,
            0LL,
            0LL);
    v6 = v11;
    if ( v11 >= 0 )
    {
      LOBYTE(v13) = 1;
      v11 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _QWORD, __int64))(*(_QWORD *)v17 + 152LL))(
              v17,
              *(_QWORD *)(a1 + 88),
              v13);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v11 = VirtualDesktopGestureWindow::AddThumbnailToThumbnailCollection(
                *(VirtualDesktopGestureWindow **)a1,
                *(_DWORD *)(a1 + 80),
                v17);
        v6 = v11;
        if ( v11 >= 0 )
        {
          tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)(*(_QWORD *)a1 + 320LL));
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
          v6 = 0;
          goto LABEL_24;
        }
        v12 = 1120LL;
      }
      else
      {
        v12 = 1116LL;
      }
    }
    else
    {
      v12 = 1110LL;
    }
  }
  else
  {
    v12 = 1109LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v11);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
LABEL_24:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  return v6;
}
