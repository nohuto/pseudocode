/*
 * XREFs of ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VDefaultSnapLayout@@U?$default_delete@VDefaultSnapLayout@@@std@@@std@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateInitialTopScrubbingResult@SnapLayoutProvider@@AEBA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@2@XZ
 *     ?UpdateMonitorDataFromPoint@SnapLayoutProvider@@AEAA_NAEBUCPoint@Geometry@@PEAUIApplicationView@@PEAUISnappedWindowModel@@@Z
 *     _anonymous_namespace_::CreateDefaultLayout
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapLayoutProvider::CalculateSnapRegion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  volatile signed __int32 *v7; // r13
  _DWORD *v8; // r12
  volatile signed __int32 *v9; // rdi
  __int128 v10; // xmm6
  volatile signed __int32 *v11; // rdi
  _DWORD *v12; // r13
  __int128 v13; // xmm6
  volatile signed __int32 *v14; // rdi
  int v15; // eax
  _QWORD *v16; // rax
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  volatile signed __int32 *v18; // rdi
  volatile signed __int32 *v19; // rdi
  volatile signed __int32 *v20; // rdi
  volatile signed __int32 **v21; // rcx
  _QWORD *v23; // rax
  volatile signed __int32 *v24; // rdi
  volatile signed __int32 *v25; // rdi
  volatile signed __int32 *v26; // rdi
  volatile signed __int32 *v27; // rdi
  volatile signed __int32 *v28; // rdi
  volatile signed __int32 *v29; // rdi
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  __int64 (__fastcall ***v35)(_QWORD, __int64); // rax
  volatile signed __int32 *v36; // rbx
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  int v39; // [rsp+28h] [rbp-E0h]
  _BYTE v40[8]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v41[48]; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v42; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v43; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v44; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v45; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v46; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v47; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v48; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int32 *v49; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v50; // [rsp+B0h] [rbp-58h] BYREF
  __int64 (__fastcall ***v51)(_QWORD, __int64); // [rsp+B8h] [rbp-50h] BYREF
  volatile signed __int32 *v52; // [rsp+C0h] [rbp-48h] BYREF
  volatile signed __int32 *v53; // [rsp+C8h] [rbp-40h] BYREF
  volatile signed __int32 *v54; // [rsp+D0h] [rbp-38h] BYREF
  __int64 (__fastcall ***v55)(_QWORD, __int64); // [rsp+D8h] [rbp-30h] BYREF
  __int64 (__fastcall ***v56)(_QWORD, __int64); // [rsp+E0h] [rbp-28h] BYREF
  __int64 (__fastcall ***v57)(_QWORD, __int64); // [rsp+E8h] [rbp-20h] BYREF
  SnapLayoutBase *v58; // [rsp+F0h] [rbp-18h] BYREF
  volatile signed __int32 *v59; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v60; // [rsp+100h] [rbp-8h] BYREF
  volatile signed __int32 *v61; // [rsp+108h] [rbp+0h] BYREF
  __int64 v62; // [rsp+110h] [rbp+8h] BYREF
  __int64 v63[4]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]
  volatile signed __int32 *v65; // [rsp+178h] [rbp+70h] BYREF
  volatile signed __int32 *v66; // [rsp+188h] [rbp+80h] BYREF
  volatile signed __int32 *v67; // [rsp+190h] [rbp+88h] BYREF

  v65 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::start_and_watch_errors(
    &v65,
    (__int64)v40);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v65);
  v6 = *(_QWORD *)(a3 + 16);
  v7 = v42;
  v66 = v42;
  if ( v42 )
  {
    _InterlockedIncrement(v42 + 88);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
  *(_QWORD *)(v7 + 69) = v6;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v7 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v66);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v66);
  if ( SnapLayoutProvider::UpdateMonitorDataFromPoint(
         (SnapLayoutProvider *)a1,
         (const struct tagPOINT *)(a3 + 16),
         *(struct IApplicationView **)a3,
         *(struct ISnappedWindowModel **)(a3 + 8))
    || !*(_QWORD *)(a1 + 136) )
  {
    v23 = anonymous_namespace_::CreateDefaultLayout(&v55, *(_BYTE *)(a1 + 128));
    wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
      (void (__fastcall ****)(_QWORD, __int64))(a1 + 136),
      v23);
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v55);
    v8 = (_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 24) = 1;
  }
  else
  {
    v8 = (_DWORD *)(a1 + 24);
  }
  v9 = v42;
  v67 = v42;
  if ( v42 )
  {
    _InterlockedIncrement(v42 + 88);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
  *((_BYTE *)v9 + 272) = 1;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v9 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v67);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v67);
  v10 = *(_OWORD *)(a1 + 56);
  v11 = v42;
  v43 = v42;
  v12 = v8;
  if ( v42 )
  {
    _InterlockedIncrement(v42 + 88);
    v12 = (_DWORD *)(a1 + 24);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v11 + 2));
  *(_OWORD *)(v11 + 71) = v10;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v11 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v43);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v43);
  v13 = *(_OWORD *)(a1 + 72);
  v14 = v42;
  v44 = v42;
  if ( v42 )
  {
    _InterlockedIncrement(v42 + 88);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v14 + 2));
  *(_OWORD *)(v14 + 75) = v13;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v14 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v44);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v44);
  if ( *v8 != 1 )
  {
    if ( *v8 == 2 )
    {
      if ( *(_DWORD *)(a3 + 32) == 2 )
      {
        if ( 1000000LL * *(_QWORD *)(a1 + 152) >= *std::chrono::steady_clock::now(&v62) - *(_QWORD *)(a1 + 144) )
        {
          SnapLayoutProvider::CreateInitialTopScrubbingResult(a1, a2, a3);
          v24 = v42;
          v45 = v42;
          if ( v42 )
          {
            _InterlockedIncrement(v42 + 88);
          }
          tip2::details::shared_data<0,0,1>::begin_update((__int64)(v24 + 2));
          *((_BYTE *)v24 + 273) = 0;
          tip2::details::shared_data<0,0,0>::end_update((__int64)(v24 + 2));
          wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v45);
          wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v45);
          v25 = v42;
          v46 = v42;
          if ( v42 )
          {
            _InterlockedIncrement(v42 + 88);
          }
          tip2::details::shared_data<0,0,1>::begin_update((__int64)(v25 + 2));
          *(_OWORD *)(v25 + 83) = *(_OWORD *)(a2 + 20);
          tip2::details::shared_data<0,0,0>::end_update((__int64)(v25 + 2));
          wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v46);
          wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v46);
          v26 = v42;
          v47 = v42;
          if ( v42 )
          {
            _InterlockedIncrement(v42 + 88);
          }
          tip2::details::shared_data<0,0,1>::begin_update((__int64)(v26 + 2));
          *((_BYTE *)v26 + 274) = 1;
          tip2::details::shared_data<0,0,0>::end_update((__int64)(v26 + 2));
          wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v47);
          v21 = &v47;
          goto LABEL_24;
        }
      }
      else
      {
        v31 = anonymous_namespace_::CreateDefaultLayout(&v57, *(_BYTE *)(a1 + 128));
        wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
          (void (__fastcall ****)(_QWORD, __int64))(a1 + 136),
          v31);
        std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v57);
        *v12 = 1;
      }
    }
    else
    {
      if ( *v8 != 3 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          450LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayoutprovider.cpp",
          (const char *)0x8007139FLL,
          v39);
      }
      if ( *(_DWORD *)(a3 + 32) != 8 && *(_DWORD *)(a3 + 32) != 4 )
      {
        v30 = anonymous_namespace_::CreateDefaultLayout(&v56, *(_BYTE *)(a1 + 128));
        wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
          (void (__fastcall ****)(_QWORD, __int64))(a1 + 136),
          v30);
        std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v56);
        *(_DWORD *)(a1 + 24) = 1;
      }
    }
    goto LABEL_39;
  }
  v15 = *(_DWORD *)(a3 + 32);
  if ( v15 == 2 )
  {
    v16 = operator new(8LL);
    *v16 = &ColumnSnapLayout::`vftable';
    v17 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 136);
    *(_QWORD *)(a1 + 136) = v16;
    if ( v17 )
    {
      (**v17)(v17, 1LL);
    }
    *v12 = 2;
    if ( (*(_BYTE *)(a3 + 24) & 1) == 0 )
    {
      *(_QWORD *)(a1 + 144) = *std::chrono::steady_clock::now(v63);
      SnapLayoutProvider::CreateInitialTopScrubbingResult(a1, a2, a3);
      v18 = v42;
      v48 = v42;
      if ( v42 )
      {
        _InterlockedIncrement(v42 + 88);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v18 + 2));
      *((_BYTE *)v18 + 273) = 0;
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v18 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v48);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v48);
      v19 = v42;
      v49 = v42;
      if ( v42 )
      {
        _InterlockedIncrement(v42 + 88);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v19 + 2));
      *(_OWORD *)(v19 + 83) = *(_OWORD *)(a2 + 20);
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v19 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v49);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v49);
      v20 = v42;
      v50 = v42;
      if ( v42 )
      {
        _InterlockedIncrement(v42 + 88);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v20 + 2));
      *((_BYTE *)v20 + 274) = 1;
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v20 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v50);
      v21 = &v50;
LABEL_24:
      wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(v21);
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v42 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v42);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v41);
      return a2;
    }
LABEL_39:
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 136) + 8LL))(
      *(_QWORD *)(a1 + 136),
      a2,
      *(_QWORD *)(a1 + 32),
      a1 + 48,
      a3);
    v27 = v42;
    v52 = v42;
    if ( v42 )
    {
      _InterlockedIncrement(v42 + 88);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v27 + 2));
    *((_BYTE *)v27 + 273) = 0;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v27 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v52);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v52);
    v28 = v42;
    v53 = v42;
    if ( v42 )
    {
      _InterlockedIncrement(v42 + 88);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v28 + 2));
    *(_OWORD *)(v28 + 79) = *(_OWORD *)(a2 + 4);
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v28 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v53);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v53);
    v29 = v42;
    v54 = v42;
    if ( v42 )
    {
      _InterlockedIncrement(v42 + 88);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v29 + 2));
    *(_OWORD *)(v29 + 83) = *(_OWORD *)(a2 + 20);
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v29 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset(&v54);
    v21 = &v54;
    goto LABEL_24;
  }
  if ( !*(_BYTE *)(a1 + 128) || ((v15 - 4) & 0xFFFFFFFB) != 0 )
  {
    goto LABEL_39;
  }
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 136) + 8LL))(
    *(_QWORD *)(a1 + 136),
    a2,
    *(_QWORD *)(a1 + 32),
    a1 + 48,
    a3);
  v32 = MulDiv(100, *(_DWORD *)(a1 + 88), 96);
  v33 = *(_DWORD *)(a3 + 20) - v32;
  if ( *(_DWORD *)(a2 + 24) >= v33 )
  {
    v33 = *(_DWORD *)(a2 + 24);
  }
  *(_DWORD *)(a2 + 24) = v33;
  v34 = *(_DWORD *)(a3 + 20) + v32;
  if ( v34 >= *(_DWORD *)(a2 + 32) )
  {
    v34 = *(_DWORD *)(a2 + 32);
  }
  *(_DWORD *)(a2 + 32) = v34;
  v35 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(8LL);
  *v35 = (__int64 (__fastcall **)(_QWORD, __int64))&RowSnapLayout::`vftable';
  v58 = 0LL;
  v51 = v35;
  std::unique_ptr<DefaultSnapLayout>::~unique_ptr<DefaultSnapLayout>(&v58);
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
    (void (__fastcall ****)(_QWORD, __int64))(a1 + 136),
    &v51);
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v51);
  *(_DWORD *)(a1 + 24) = 3;
  v36 = v42;
  v59 = v42;
  if ( v42 )
  {
    _InterlockedIncrement(v42 + 88);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v36 + 2));
  *((_BYTE *)v36 + 273) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(&v59);
  v37 = v42;
  v60 = v42;
  if ( v42 )
  {
    _InterlockedIncrement(v42 + 88);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v37 + 2));
  *(_OWORD *)(v37 + 79) = *(_OWORD *)(a2 + 4);
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(&v60);
  v38 = v42;
  v61 = v42;
  if ( v42 )
  {
    _InterlockedIncrement(v42 + 88);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v38 + 2));
  *(_OWORD *)(v38 + 83) = *(_OWORD *)(a2 + 20);
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>(&v61);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v42 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>((__int64)v40);
  return a2;
}
