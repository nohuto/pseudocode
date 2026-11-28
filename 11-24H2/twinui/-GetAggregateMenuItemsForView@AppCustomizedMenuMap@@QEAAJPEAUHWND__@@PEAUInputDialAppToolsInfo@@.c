/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CAC14
 * Callers:
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1800CAB8C (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180235560 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802378A8 (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x1802379A8 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802383A8 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x180242404 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180243E6C (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18009741C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18009A9D0 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1800AE730 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1800BE6BC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1800D4644 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1800DA6A0 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ @ 0x1800F40C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6C5C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800FCF04 (--$_Find@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180101444 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801077D8 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x180107AB8 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010E5DC (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E6F0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18010EBA8 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@$0A@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x18023F558 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180244268 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x1802449C8 (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180244F64 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802455E8 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180245A08 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        AppCustomizedMenuMap *this,
        HWND a2,
        RTL_SRWLOCK *a3)
{
  __int64 AppId; // rax
  int GlobalToolsForApp; // eax
  unsigned int v8; // ebx
  char v9; // r14
  char v10; // r12
  int Tools; // eax
  unsigned int *v12; // rbx
  unsigned int *v13; // r14
  const char *v14; // r9
  __int64 v15; // rcx
  int GlobalInputDialMenuItemListFromToolIdList; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  RTL_SRWLOCK *v19; // rbx
  char v20; // r13
  int v21; // ecx
  __int64 *v22; // r14
  AppCustomizedMenuMap *v23; // rcx
  int active; // eax
  int v25; // r14d
  __int64 *v26; // r12
  const char *v27; // r9
  int Ptr; // ecx
  _QWORD *v29; // r12
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // rbx
  __int64 v33; // r15
  int v34; // r14d
  _DWORD *i; // rax
  unsigned int v36; // ecx
  unsigned __int64 v37; // rbx
  RTL_SRWLOCK *v38; // rbx
  _QWORD *v39; // r12
  __int64 v40; // rax
  __int64 v41; // r13
  __int64 v42; // rbx
  __int64 v43; // r15
  int v44; // r14d
  _DWORD *j; // rax
  unsigned int v46; // ecx
  unsigned __int64 v47; // rbx
  int v48; // ecx
  __int64 *v49; // r14
  __int64 v50; // rdx
  unsigned int *v51; // r12
  unsigned int *v52; // r14
  const char *v53; // r9
  __int64 v54; // rcx
  __int64 v55; // rcx
  AppCustomizedMenuMap *v56; // rcx
  __int64 *v57; // r15
  const char *v58; // r9
  int v59; // ecx
  unsigned int v61; // [rsp+30h] [rbp-198h] BYREF
  char v62; // [rsp+34h] [rbp-194h]
  RTL_SRWLOCK *v63; // [rsp+38h] [rbp-190h] BYREF
  RTL_SRWLOCK *v64; // [rsp+40h] [rbp-188h] BYREF
  std::_Ref_count_base *v65; // [rsp+48h] [rbp-180h]
  int v66; // [rsp+50h] [rbp-178h] BYREF
  __int128 v67; // [rsp+58h] [rbp-170h] BYREF
  __int64 v68; // [rsp+68h] [rbp-160h]
  __int128 v69; // [rsp+70h] [rbp-158h] BYREF
  __int64 v70; // [rsp+80h] [rbp-148h]
  __int128 v71; // [rsp+88h] [rbp-140h] BYREF
  __int64 v72; // [rsp+98h] [rbp-130h]
  __int64 *v73; // [rsp+A0h] [rbp-128h] BYREF
  __int64 *v74; // [rsp+A8h] [rbp-120h]
  __int128 v75; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v76; // [rsp+C8h] [rbp-100h]
  __int128 v77; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v78; // [rsp+E0h] [rbp-E8h]
  __int64 *v79; // [rsp+E8h] [rbp-E0h] BYREF
  __int64 *v80; // [rsp+F0h] [rbp-D8h]
  __int128 v81; // [rsp+100h] [rbp-C8h] BYREF
  __int64 v82; // [rsp+110h] [rbp-B8h]
  __int128 v83; // [rsp+118h] [rbp-B0h]
  __int128 v84; // [rsp+128h] [rbp-A0h] BYREF
  __int64 v85; // [rsp+138h] [rbp-90h]
  __int128 v86; // [rsp+140h] [rbp-88h] BYREF
  __int64 v87; // [rsp+150h] [rbp-78h]
  _QWORD v88[4]; // [rsp+160h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x326u,
    "GetAggregateMenuItemsForView: for 0x%08x",
    (_DWORD)a2);
  v83 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  *(_WORD *)((char *)&v83 + 5) = 0;
  BYTE7(v83) = 0;
  if ( a3 != (RTL_SRWLOCK *)&v81 )
  {
    std::vector<InputDialMenuItem>::_Tidy(a3);
    *(_OWORD *)&a3->Ptr = v81;
    a3[2].Ptr = 0LL;
    v81 = 0LL;
    v82 = 0LL;
  }
  LODWORD(a3[3].Ptr) = v83;
  BYTE4(a3[3].Ptr) = BYTE4(v83);
  a3[4].Ptr = *(PVOID *)((char *)&v83 + 8);
  std::vector<InputDialMenuItem>::_Tidy(&v81);
  BYTE4(a3[3].Ptr) = 1;
  v66 = -1;
  v71 = 0LL;
  v72 = 0LL;
  AppId = AppCustomizedMenuMap::GetAppId(this, v88);
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, AppId, &v66, &v71);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32E,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsForApp);
    goto LABEL_116;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x330u,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    1022611261 * ((__int64)(*((_QWORD *)&v71 + 1) - v71) >> 3));
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    v9 = 0;
    v10 = 0;
    v62 = 0;
    v67 = 0LL;
    v68 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v63, this);
    AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v64, a2);
    if ( v64 != *((RTL_SRWLOCK **)this + 1) )
    {
      v9 = 1;
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v88, &v64[5]);
      if ( (__int64)(v88[1] - v88[0]) >> 4 )
      {
        v10 = 1;
        v62 = 1;
        Tools = MenuSection::GetTools(*(_QWORD *)v88[0], (__int64)&v75);
        v8 = Tools;
        if ( Tools < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x349,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            (const char *)(unsigned int)Tools);
          std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v88);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v63);
          goto LABEL_10;
        }
      }
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v88);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v63);
    if ( !v9 )
      goto LABEL_50;
    if ( v10 )
    {
      v13 = (unsigned int *)*((_QWORD *)&v75 + 1);
      v12 = (unsigned int *)v75;
      while ( v12 != v13 )
      {
        try
        {
          v61 = *v12;
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(&v67, &v61);
          v12 += 42;
        }
        catch ( ... )
        {
          v61 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x361,
                  (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                  v14);
          goto LABEL_18;
        }
      }
      std::vector<InputDialMenuItem>::clear(&v75);
      GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_AddPerAppCustomTools(v15, &v71, &v75);
      v8 = GlobalInputDialMenuItemListFromToolIdList;
      if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
      {
        v17 = 870LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)GlobalInputDialMenuItemListFromToolIdList);
LABEL_10:
        std::vector<InputDialMenuItem>::_Tidy(&v75);
        if ( (_QWORD)v67 )
        {
          std::_Deallocate<16,0>(v67, (v68 - v67) & 0xFFFFFFFFFFFFFFFCuLL);
          v67 = 0LL;
          v68 = 0LL;
        }
        goto LABEL_116;
      }
      GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
                                                    (__int64)this,
                                                    (char **)&v67);
      v8 = GlobalInputDialMenuItemListFromToolIdList;
      if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
      {
        v17 = 871LL;
        goto LABEL_23;
      }
      GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
                                                    v18,
                                                    (int **)&v67,
                                                    (__int64)&v75);
      v8 = GlobalInputDialMenuItemListFromToolIdList;
      if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
      {
        v17 = 873LL;
        goto LABEL_23;
      }
    }
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v63, this);
    AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v64, a2);
    v19 = v64;
    if ( v64 == *((RTL_SRWLOCK **)this + 1) )
    {
      v20 = 0;
      goto LABEL_49;
    }
    v20 = 1;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v79, &v64[5]);
    v22 = v79;
    if ( v62 && ((char *)v80 - (char *)v79) >> 4 )
    {
      MenuSection::SetTools(*v79, &v75);
      active = AppCustomizedMenuMap::_ResetActiveToolIndex(v23, (struct InputDialCustomizedAppToolsInfo *)&v19[5]);
      v25 = active;
      if ( active < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37E,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)active);
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v79);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v63);
        std::vector<InputDialMenuItem>::_Tidy(&v75);
        if ( (_QWORD)v67 )
        {
          std::_Deallocate<16,0>(v67, (v68 - v67) & 0xFFFFFFFFFFFFFFFCuLL);
          v67 = 0LL;
          v68 = 0LL;
        }
LABEL_35:
        v8 = v25;
        goto LABEL_116;
      }
      v22 = v79;
    }
    v26 = v80;
    while ( v22 != v26 )
    {
      v84 = 0LL;
      v85 = 0LL;
      MenuSection::GetTools(*v22, (__int64)&v84);
      try
      {
        std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,0>(
          (_DWORD)a3,
          (unsigned int)&v64,
          a3[1].Ptr,
          v84,
          *((__int64 *)&v84 + 1));
        std::vector<InputDialMenuItem>::_Tidy(&v84);
        v22 += 2;
      }
      catch ( ... )
      {
        v61 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x38A,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                v27);
        std::vector<InputDialMenuItem>::_Tidy(&v84);
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v79);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v63);
LABEL_18:
        std::vector<InputDialMenuItem>::_Tidy(&v75);
        if ( (_QWORD)v67 )
        {
          std::_Deallocate<16,0>(v67, (v68 - v67) & 0xFFFFFFFFFFFFFFFCuLL);
          v67 = 0LL;
          v68 = 0LL;
        }
        goto LABEL_20;
      }
    }
    if ( a3[1].Ptr == a3->Ptr )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x38Fu,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=(a3, &v71);
      if ( ((char *)v80 - (char *)v79) >> 4 )
        MenuSection::SetTools(*v79, &v71);
      v19[8].Ptr = 0LL;
      LODWORD(v19[9].Ptr) = 0;
      v64 = 0LL;
      *(PVOID *)((char *)&v19[9].Ptr + 4) = 0LL;
      HIDWORD(v19[10].Ptr) = 0;
    }
    else
    {
      v61 = 0;
      if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                              v21,
                              (unsigned int)&v79,
                              v19[8].Ptr,
                              (unsigned int)&v61,
                              (__int64)&v64) )
      {
        if ( v61 )
        {
          std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            &v64,
            (_QWORD *)v19[5].Ptr + 2 * v61);
          a3[4].Ptr = v64[7].Ptr;
          BYTE4(a3[3].Ptr) = 0;
          if ( v65 )
            std::_Ref_count_base::_Decref(v65);
        }
      }
    }
    Ptr = (int)v19[8].Ptr;
    LODWORD(a3[3].Ptr) = Ptr;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x3A7u,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      1022611261 * (((char *)a3[1].Ptr - (char *)a3->Ptr) >> 3),
      Ptr);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v79);
LABEL_49:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v63);
    if ( v20 )
    {
LABEL_62:
      std::vector<InputDialMenuItem>::_Tidy(&v75);
      if ( (_QWORD)v67 )
        std::_Deallocate<16,0>(v67, (v68 - v67) & 0xFFFFFFFFFFFFFFFCuLL);
      goto LABEL_113;
    }
LABEL_50:
    std::vector<InputDialMenuItem>::operator=(a3, &v71);
    LODWORD(a3[3].Ptr) = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v63, (AppCustomizedMenuMap *)((char *)this + 272));
    v29 = (_QWORD *)((char *)this + 280);
    v30 = AppCustomizedMenuMap::GetAppId(this, &v86);
    v31 = std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Find<std::wstring>(
            (char *)this + 280,
            v30);
    std::wstring::_Tidy_deallocate(&v86);
    v32 = *((_QWORD *)&v71 + 1);
    v33 = v71;
    if ( v31 == *v29 )
    {
      v34 = v66;
    }
    else
    {
      v34 = *(_DWORD *)(v31 + 64);
      for ( i = (_DWORD *)v71; i != *((_DWORD **)&v71 + 1); i += 42 )
      {
        if ( v34 == *i )
          break;
      }
      if ( i == *((_DWORD **)&v71 + 1) )
      {
        v34 = v66;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Erase_unchecked(
          v29,
          v31);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v63);
    v36 = 0;
    v37 = 0xCF3CF3CF3CF3CF3DuLL * ((v32 - v33) >> 3);
    while ( v36 < v37 )
    {
      if ( v34 == *(_DWORD *)(168LL * v36 + v33) )
      {
        LODWORD(a3[3].Ptr) = v36;
        goto LABEL_62;
      }
      ++v36;
    }
    goto LABEL_62;
  }
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v63, this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v64, a2);
  v38 = v64;
  if ( v64 == *((RTL_SRWLOCK **)this + 1) )
  {
    std::vector<InputDialMenuItem>::operator=(a3, &v71);
    LODWORD(a3[3].Ptr) = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v64, (AppCustomizedMenuMap *)((char *)this + 272));
    v39 = (_QWORD *)((char *)this + 280);
    v40 = AppCustomizedMenuMap::GetAppId(this, v88);
    v41 = std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Find<std::wstring>(
            (char *)this + 280,
            v40);
    std::wstring::_Tidy_deallocate(v88);
    v42 = *((_QWORD *)&v71 + 1);
    v43 = v71;
    if ( v41 == *v39 )
    {
      v44 = v66;
    }
    else
    {
      v44 = *(_DWORD *)(v41 + 64);
      for ( j = (_DWORD *)v71; j != *((_DWORD **)&v71 + 1); j += 42 )
      {
        if ( v44 == *j )
          break;
      }
      if ( j == *((_DWORD **)&v71 + 1) )
      {
        v44 = v66;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Erase_unchecked(
          v39,
          v41);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v64);
    v46 = 0;
    v47 = 0xCF3CF3CF3CF3CF3DuLL * ((v42 - v43) >> 3);
    while ( v46 < v47 )
    {
      if ( v44 == *(_DWORD *)(168LL * v46 + v43) )
      {
        LODWORD(a3[3].Ptr) = v46;
        break;
      }
      ++v46;
    }
  }
  else
  {
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v73, &v64[5]);
    v49 = v73;
    if ( ((char *)v74 - (char *)v73) >> 4 )
    {
      v69 = 0LL;
      v70 = 0LL;
      v77 = 0LL;
      v78 = 0LL;
      v25 = MenuSection::GetTools(*v73, (__int64)&v77);
      if ( v25 < 0 )
      {
        v50 = 1011LL;
LABEL_80:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v50,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v25);
        std::vector<InputDialMenuItem>::_Tidy(&v77);
        if ( (_QWORD)v69 )
        {
          std::_Deallocate<16,0>(v69, (v70 - v69) & 0xFFFFFFFFFFFFFFFCuLL);
          v69 = 0LL;
          v70 = 0LL;
        }
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v73);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v63);
        goto LABEL_35;
      }
      v51 = (unsigned int *)*((_QWORD *)&v77 + 1);
      v52 = (unsigned int *)v77;
      while ( v52 != v51 )
      {
        try
        {
          v61 = *v52;
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(&v69, &v61);
          v52 += 42;
        }
        catch ( ... )
        {
          v61 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x3FB,
                  (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                  v53);
          std::vector<InputDialMenuItem>::_Tidy(&v77);
          if ( (_QWORD)v69 )
          {
            std::_Deallocate<16,0>(v69, (v70 - v69) & 0xFFFFFFFFFFFFFFFCuLL);
            v69 = 0LL;
            v70 = 0LL;
          }
LABEL_88:
          std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v73);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v63);
LABEL_20:
          v8 = v61;
          goto LABEL_116;
        }
      }
      std::vector<InputDialMenuItem>::clear(&v77);
      v25 = AppCustomizedMenuMap::_AddPerAppCustomTools(v54, &v71, &v77);
      if ( v25 < 0 )
      {
        v50 = 1024LL;
        goto LABEL_80;
      }
      v25 = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools((__int64)this, (char **)&v69);
      if ( v25 < 0 )
      {
        v50 = 1025LL;
        goto LABEL_80;
      }
      v25 = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v55, (int **)&v69, (__int64)&v77);
      if ( v25 < 0 )
      {
        v50 = 1027LL;
        goto LABEL_80;
      }
      MenuSection::SetTools(*v73, &v77);
      v25 = AppCustomizedMenuMap::_ResetActiveToolIndex(v56, (struct InputDialCustomizedAppToolsInfo *)&v38[5]);
      if ( v25 < 0 )
      {
        v50 = 1035LL;
        goto LABEL_80;
      }
      std::vector<InputDialMenuItem>::_Tidy(&v77);
      v48 = v69;
      if ( (_QWORD)v69 )
        std::_Deallocate<16,0>(v69, (v70 - v69) & 0xFFFFFFFFFFFFFFFCuLL);
      v49 = v73;
    }
    v57 = v74;
    while ( v49 != v57 )
    {
      v86 = 0LL;
      v87 = 0LL;
      MenuSection::GetTools(*v49, (__int64)&v86);
      try
      {
        std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,0>(
          (_DWORD)a3,
          (unsigned int)&v64,
          a3[1].Ptr,
          v86,
          *((__int64 *)&v86 + 1));
        std::vector<InputDialMenuItem>::_Tidy(&v86);
        v49 += 2;
      }
      catch ( ... )
      {
        v61 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x416,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                v58);
        std::vector<InputDialMenuItem>::_Tidy(&v86);
        goto LABEL_88;
      }
    }
    if ( a3[1].Ptr == a3->Ptr )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x41Bu,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=(a3, &v71);
      if ( ((char *)v74 - (char *)v73) >> 4 )
        MenuSection::SetTools(*v73, &v71);
      v38[8].Ptr = 0LL;
      LODWORD(v38[9].Ptr) = 0;
      v64 = 0LL;
      *(PVOID *)((char *)&v38[9].Ptr + 4) = 0LL;
      HIDWORD(v38[10].Ptr) = 0;
    }
    else
    {
      v61 = 0;
      if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                              v48,
                              (unsigned int)&v73,
                              v38[8].Ptr,
                              (unsigned int)&v61,
                              (__int64)&v64) )
      {
        if ( v61 )
        {
          std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            &v64,
            (_QWORD *)v38[5].Ptr + 2 * v61);
          a3[4].Ptr = v64[7].Ptr;
          BYTE4(a3[3].Ptr) = 0;
          if ( v65 )
            std::_Ref_count_base::_Decref(v65);
        }
      }
    }
    v59 = (int)v38[8].Ptr;
    LODWORD(a3[3].Ptr) = v59;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x433u,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      1022611261 * (((char *)a3[1].Ptr - (char *)a3->Ptr) >> 3),
      v59);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v73);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v63);
LABEL_113:
  if ( LODWORD(a3[3].Ptr) >= 0xCF3CF3CF3CF3CF3DuLL * (((char *)a3[1].Ptr - (char *)a3->Ptr) >> 3) )
    LODWORD(a3[3].Ptr) = 0;
  v8 = 0;
LABEL_116:
  std::vector<InputDialMenuItem>::_Tidy(&v71);
  return v8;
}
