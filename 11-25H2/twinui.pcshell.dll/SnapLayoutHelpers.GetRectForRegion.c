/*
 * XREFs of ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 * Callers:
 *     ?CalculateSnapRegion@DefaultSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CalculateSnapRegion@TopBottomSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?DetermineRectForSnapAction@HotkeyHandler@@AEBA?AUCRect@Geometry@@PEAUISnappedWindow@@PEAUIImmersiveMonitor@@W4SnapAction@1@AEBU23@I@Z
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z
 * Callees:
 *     ??$?4VApplicationViewEventRegistration@details@AppViewEventHelpers@@X@?$com_ptr_t@VApplicationViewEventRegistration@details@AppViewEventHelpers@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@VApplicationViewEventRegistration@details@AppViewEventHelpers@@@WRL@Microsoft@@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@1@XZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegionAnchorLocations@1@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@HPEAUFillCandidate@1@@Z
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegionAnchorLocations@1@0PEAW4Edge@1@@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SnapLayoutHelpers::GetRectForRegion(
        RECT *a1,
        char a2,
        SnapRectHelpers *a3,
        volatile signed __int32 *a4,
        tagRECT *lprc,
        __int64 a6)
{
  int v10; // r13d
  RECT v11; // xmm0
  volatile signed __int32 *v12; // rsi
  volatile signed __int32 **v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  __int128 v17; // xmm6
  volatile signed __int32 *v18; // rsi
  struct IImmersiveMonitor *v19; // rdx
  unsigned int SnapRegionAnchorLocations; // esi
  volatile signed __int32 *v21; // r14
  int v22; // r14d
  int v23; // eax
  __int64 v24; // rbx
  int v25; // r15d
  int v26; // r12d
  int v27; // eax
  tagRECT *v28; // rax
  tagRECT *v29; // rax
  int v30; // eax
  LONG bottom; // eax
  LONG top; // eax
  volatile signed __int32 *v33; // rcx
  int v34; // ebx
  LONG right; // eax
  LONG left; // eax
  volatile signed __int32 *v37; // rcx
  int v38; // ebx
  RECT v39; // xmm6
  volatile signed __int32 *v40; // rdi
  __int64 *v41; // [rsp+28h] [rbp-E0h]
  int v42; // [rsp+30h] [rbp-D8h]
  volatile signed __int32 *v43; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+50h] [rbp-B8h]
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v49; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v50; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v51; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v52; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v53; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v54; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int32 *v55; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v56; // [rsp+B0h] [rbp-58h] BYREF
  RECT *v57; // [rsp+B8h] [rbp-50h]
  LPRECT lprcDst; // [rsp+C0h] [rbp-48h]
  void **v59; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v60[48]; // [rsp+D0h] [rbp-38h] BYREF
  volatile signed __int32 *v61; // [rsp+100h] [rbp-8h] BYREF
  __int128 v62; // [rsp+108h] [rbp+0h] BYREF
  tagRECT v63; // [rsp+118h] [rbp+10h] BYREF
  __int128 v64; // [rsp+128h] [rbp+20h] BYREF
  tagRECT v65; // [rsp+138h] [rbp+30h] BYREF
  RECT rcSrc; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v67[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v68[16]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v49 = a4;
  v57 = a1;
  lprcDst = lprc;
  SetRectEmpty(lprc);
  v10 = 0;
  if ( a6 )
  {
    *(_OWORD *)a6 = 0LL;
    *(_OWORD *)(a6 + 16) = 0LL;
    *(_OWORD *)(a6 + 32) = 0LL;
  }
  v11 = *a1;
  rcSrc = *a1;
  if ( (a2 & 1) == 0 )
  {
    v43 = 0LL;
    v12 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v43);
    v50 = v12;
    if ( v12 )
    {
      _InterlockedIncrement(v12 + 94);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v12 + 2));
    *((RECT *)v12 + 17) = v11;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v12 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset(&v50);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v50);
    if ( v43 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v43 + 2)) )
    {
      wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset(&v43);
    }
    v13 = tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v43);
    tip2::details::shared_data<0,0,0>::start((__int64)(*v13 + 2), &v62);
    v59 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v60,
      (struct wil::details::IFailureCallback *)&v59,
      0LL,
      1);
    v61 = v43;
    if ( v43 )
    {
      _InterlockedIncrement(v43 + 94);
    }
    v64 = 0LL;
    v14 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(*(_QWORD *)a3 + 88LL))(a3, &v64);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1452LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v14);
      tip2::test_watcher<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_watcher<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>((__int64)&v59);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v43);
      return v15;
    }
    v17 = v64;
    v18 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v43);
    v51 = v18;
    if ( v18 )
    {
      _InterlockedIncrement(v18 + 94);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v18 + 2));
    *((_OWORD *)v18 + 18) = v17;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v18 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset(&v51);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v51);
    LODWORD(v44) = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a3, v19);
    SnapRegionAnchorLocations = SnapLayoutHelpers::GetSnapRegionAnchorLocations(a1, &v64, v44);
    v21 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v43);
    v52 = v21;
    if ( v21 )
    {
      _InterlockedIncrement(v21 + 94);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v21 + 2));
    *((_DWORD *)v21 + 80) = SnapRegionAnchorLocations;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v21 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset(&v52);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v52);
    v47 = 0LL;
    v22 = 0;
    v48 = 0LL;
    if ( (SnapRegionAnchorLocations & 0xA) != 0xA )
    {
      v23 = SnapLayoutHelpers::DetermineFillWindow(
              SnapRegionAnchorLocations,
              (__int64)a4,
              (unsigned __int8 (__fastcall *)(_QWORD))SnapLayoutHelpers::IsVerticalEdge,
              (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, char *))SnapLayoutHelpers::HasComplementaryVerticalEdge,
              v41,
              v42,
              &v47);
      v22 = v48;
      if ( v23 < 0 )
      {
        v22 = 0;
      }
      LODWORD(v48) = v22;
      v10 = HIDWORD(v48);
    }
    v24 = 0LL;
    v45 = 0LL;
    v25 = 0;
    v46 = 0LL;
    v26 = 0;
    if ( (SnapRegionAnchorLocations & 5) != 5 )
    {
      v27 = SnapLayoutHelpers::DetermineFillWindow(
              SnapRegionAnchorLocations,
              (__int64)v49,
              (unsigned __int8 (__fastcall *)(_QWORD))SnapLayoutHelpers::IsHorizontalEdge,
              (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, char *))SnapLayoutHelpers::HasComplementaryHorizontalEdge,
              v41,
              v42,
              &v45);
      v25 = v46;
      if ( v27 < 0 )
      {
        v25 = 0;
      }
      LODWORD(v46) = v25;
      v26 = HIDWORD(v46);
      v24 = v45;
    }
    if ( v22 == 1 && v25 == 1 )
    {
      v28 = (tagRECT *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v47 + 48LL))(v47, v67);
      LODWORD(v49) = SnapLayoutHelpers::GetSnapRegionAnchorLocations(v28, &v64, v44);
      v29 = (tagRECT *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v24 + 48LL))(v24, v68);
      v30 = SnapLayoutHelpers::GetSnapRegionAnchorLocations(v29, &v64, v44);
      if ( (v30 & 0xA) == 0xA )
      {
        SnapLayoutHelpers::HasNonComplementaryEdge(SnapRegionAnchorLocations, (int)v49, (int *)&v46 + 1);
        wil::com_ptr_t<AppViewEventHelpers::details::ApplicationViewEventRegistration,wil::err_exception_policy>::operator=<AppViewEventHelpers::details::ApplicationViewEventRegistration,void>(
          &v45,
          &v47);
        v26 = HIDWORD(v46);
        v25 = v46;
        v24 = v45;
      }
      else
      {
        SnapLayoutHelpers::HasNonComplementaryEdge(SnapRegionAnchorLocations, v30, (int *)&v48 + 1);
        wil::com_ptr_t<AppViewEventHelpers::details::ApplicationViewEventRegistration,wil::err_exception_policy>::operator=<AppViewEventHelpers::details::ApplicationViewEventRegistration,void>(
          &v47,
          &v45);
        v10 = HIDWORD(v48);
        v22 = v48;
      }
    }
    if ( v25 )
    {
      (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v24 + 48LL))(v24, &v63);
      if ( (SnapRegionAnchorLocations & 1) != 0 )
      {
        bottom = v63.bottom;
        if ( v26 == 1 )
        {
          bottom = v63.top;
        }
        rcSrc.bottom = bottom;
      }
      else if ( (SnapRegionAnchorLocations & 4) != 0 )
      {
        top = v63.bottom;
        if ( v26 == 1 )
        {
          top = v63.top;
        }
        rcSrc.top = top;
      }
      v33 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(&v43, &v53);
      *(tagRECT *)(v33 + 87) = v63;
      if ( !*((_BYTE *)v33 + 364) )
      {
        *((_BYTE *)v33 + 364) = 1;
      }
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(&v53);
      v34 = SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v63, &v64, v44);
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(
                     &v43,
                     &v54)
      + 92) = v34;
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(&v54);
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v47 + 48LL))(v47, &v65);
      if ( (SnapRegionAnchorLocations & 2) != 0 )
      {
        right = v65.right;
        if ( v10 == 2 )
        {
          right = v65.left;
        }
        rcSrc.right = right;
      }
      else if ( (SnapRegionAnchorLocations & 8) != 0 )
      {
        left = v65.right;
        if ( v10 == 2 )
        {
          left = v65.left;
        }
        rcSrc.left = left;
      }
      v37 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(&v43, &v55);
      *(tagRECT *)(v37 + 81) = v65;
      if ( !*((_BYTE *)v37 + 340) )
      {
        *((_BYTE *)v37 + 340) = 1;
      }
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(&v55);
      v38 = SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v65, &v64, v44);
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(
                     &v43,
                     &v56)
      + 86) = v38;
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(&v56);
    }
    v39 = rcSrc;
    if ( a6 )
    {
      *(_DWORD *)a6 = v22;
      *(_DWORD *)(a6 + 4) = v25;
      *(_DWORD *)(a6 + 8) = v10;
      *(_DWORD *)(a6 + 12) = v26;
      *(RECT *)(a6 + 16) = *v57;
      *(RECT *)(a6 + 32) = v39;
    }
    v40 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v43);
    v49 = v40;
    if ( v40 )
    {
      _InterlockedIncrement(v40 + 94);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v40 + 2));
    *((RECT *)v40 + 19) = v39;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v40 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset(&v49);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v49);
    if ( v43 )
    {
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v43 + 2));
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v45);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v47);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v61);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v60);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v43);
  }
  CopyRect(lprcDst, &rcSrc);
  return 0LL;
}
