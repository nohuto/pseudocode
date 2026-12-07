/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@$0A@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        RTL_SRWLOCK *this,
        __int64 a2,
        struct InputDialAppToolsInfo *a3)
{
  _QWORD *AppId; // rax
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
  __int64 v17; // r8
  unsigned int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rcx
  RTL_SRWLOCK *v21; // rbx
  char v22; // r13
  __int64 v23; // rcx
  __int64 *v24; // r14
  AppCustomizedMenuMap *v25; // rcx
  int active; // eax
  int v27; // r14d
  __int64 *v28; // r12
  const char *v29; // r9
  int Ptr; // ecx
  RTL_SRWLOCK *v31; // r12
  _QWORD *v32; // rax
  __int64 v33; // r13
  __int64 v34; // rbx
  __int64 v35; // r15
  int v36; // r14d
  _DWORD *i; // rax
  unsigned int v38; // ecx
  unsigned __int64 v39; // rbx
  RTL_SRWLOCK *v40; // rbx
  RTL_SRWLOCK *v41; // r12
  _QWORD *v42; // rax
  __int64 v43; // r13
  __int64 v44; // rbx
  __int64 v45; // r15
  int v46; // r14d
  _DWORD *j; // rax
  unsigned int v48; // ecx
  unsigned __int64 v49; // rbx
  __int64 v50; // rcx
  __int64 *v51; // r14
  __int64 v52; // rdx
  unsigned int *v53; // r12
  unsigned int *v54; // r14
  const char *v55; // r9
  __int64 v56; // rcx
  __int64 v57; // r8
  unsigned int v58; // r9d
  __int64 v59; // rcx
  AppCustomizedMenuMap *v60; // rcx
  __int64 *v61; // r15
  const char *v62; // r9
  int v63; // ecx
  unsigned int v65; // [rsp+30h] [rbp-198h] BYREF
  char v66; // [rsp+34h] [rbp-194h]
  RTL_SRWLOCK *v67; // [rsp+38h] [rbp-190h] BYREF
  RTL_SRWLOCK *v68; // [rsp+40h] [rbp-188h] BYREF
  std::_Ref_count_base *v69; // [rsp+48h] [rbp-180h]
  int v70; // [rsp+50h] [rbp-178h] BYREF
  __int128 v71; // [rsp+58h] [rbp-170h] BYREF
  __int64 v72; // [rsp+68h] [rbp-160h]
  __int128 v73; // [rsp+70h] [rbp-158h] BYREF
  __int64 v74; // [rsp+80h] [rbp-148h]
  __int128 v75; // [rsp+88h] [rbp-140h] BYREF
  __int64 v76; // [rsp+98h] [rbp-130h]
  __int64 *v77; // [rsp+A0h] [rbp-128h] BYREF
  __int64 *v78; // [rsp+A8h] [rbp-120h]
  __int128 v79; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v80; // [rsp+C8h] [rbp-100h]
  __int128 v81; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-E8h]
  __int64 *v83; // [rsp+E8h] [rbp-E0h] BYREF
  __int64 *v84; // [rsp+F0h] [rbp-D8h]
  __int128 v85; // [rsp+100h] [rbp-C8h] BYREF
  __int64 v86; // [rsp+110h] [rbp-B8h]
  __int128 v87; // [rsp+118h] [rbp-B0h]
  __int128 v88; // [rsp+128h] [rbp-A0h] BYREF
  __int64 v89; // [rsp+138h] [rbp-90h]
  __int128 v90; // [rsp+140h] [rbp-88h] BYREF
  __int64 v91; // [rsp+150h] [rbp-78h]
  _QWORD v92[4]; // [rsp+160h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    806,
    "GetAggregateMenuItemsForView: for 0x%08x",
    a2);
  v87 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  *(_WORD *)((char *)&v87 + 5) = 0;
  BYTE7(v87) = 0;
  if ( a3 != (struct InputDialAppToolsInfo *)&v85 )
  {
    std::vector<InputDialMenuItem>::_Tidy((__int64)a3);
    *(_OWORD *)a3 = v85;
    *((_QWORD *)a3 + 2) = 0LL;
    v85 = 0LL;
    v86 = 0LL;
  }
  *((_DWORD *)a3 + 6) = v87;
  *((_BYTE *)a3 + 28) = BYTE4(v87);
  *((_QWORD *)a3 + 4) = *((_QWORD *)&v87 + 1);
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v85);
  *((_BYTE *)a3 + 28) = 1;
  v70 = -1;
  v75 = 0LL;
  v76 = 0LL;
  AppId = (_QWORD *)AppCustomizedMenuMap::GetAppId(this, (__int64)v92);
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, AppId, &v70, (__int64 *)&v75);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      814LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsForApp);
    goto LABEL_116;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    816,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    1022611261 * ((__int64)(*((_QWORD *)&v75 + 1) - v75) >> 3));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    v9 = 0;
    v10 = 0;
    v66 = 0;
    v71 = 0LL;
    v72 = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v67, this);
    AppCustomizedMenuMap::_GetAppInfoForForegroundApp((__int64)this, &v68, a2);
    if ( v68 != this[1].Ptr )
    {
      v9 = 1;
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v92, &v68[5].Ptr);
      if ( (__int64)(v92[1] - v92[0]) >> 4 )
      {
        v10 = 1;
        v66 = 1;
        Tools = MenuSection::GetTools(*(_QWORD *)v92[0], (__int64)&v79);
        v8 = Tools;
        if ( Tools < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            841LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            (const char *)(unsigned int)Tools);
          std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v92);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v67);
          goto LABEL_10;
        }
      }
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v92);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v67);
    if ( !v9 )
    {
      goto LABEL_50;
    }
    if ( v10 )
    {
      v13 = (unsigned int *)*((_QWORD *)&v79 + 1);
      v12 = (unsigned int *)v79;
      while ( v12 != v13 )
      {
        try
        {
          v65 = *v12;
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((__int64)&v71, &v65);
          v12 += 42;
        }
        catch ( ... )
        {
          v65 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x361,
                  (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                  v14);
          goto LABEL_18;
        }
      }
      std::vector<InputDialMenuItem>::clear((InputDialMenuItem **)&v79);
      GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_AddPerAppCustomTools(
                                                    v15,
                                                    (const struct InputDialMenuItem **)&v75,
                                                    (__int64 *)&v79);
      v8 = GlobalInputDialMenuItemListFromToolIdList;
      if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
      {
        v19 = 870LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)GlobalInputDialMenuItemListFromToolIdList);
LABEL_10:
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v79);
        if ( (_QWORD)v71 )
        {
          std::_Deallocate<16,0>((void *)v71, (struct std::nothrow_t *)((v72 - v71) & 0xFFFFFFFFFFFFFFFCuLL));
          v71 = 0LL;
          v72 = 0LL;
        }
        goto LABEL_116;
      }
      GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
                                                    (__int64)this,
                                                    (char **)&v71,
                                                    v17,
                                                    v18);
      v8 = GlobalInputDialMenuItemListFromToolIdList;
      if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
      {
        v19 = 871LL;
        goto LABEL_23;
      }
      GlobalInputDialMenuItemListFromToolIdList = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
                                                    v20,
                                                    (int **)&v71,
                                                    (__int64 *)&v79);
      v8 = GlobalInputDialMenuItemListFromToolIdList;
      if ( GlobalInputDialMenuItemListFromToolIdList < 0 )
      {
        v19 = 873LL;
        goto LABEL_23;
      }
    }
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v67, this);
    AppCustomizedMenuMap::_GetAppInfoForForegroundApp((__int64)this, &v68, a2);
    v21 = v68;
    if ( v68 == this[1].Ptr )
    {
      v22 = 0;
      goto LABEL_49;
    }
    v22 = 1;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v83, &v68[5].Ptr);
    v24 = v83;
    if ( v66 && ((char *)v84 - (char *)v83) >> 4 )
    {
      MenuSection::SetTools(*v83, (__int64)&v79);
      active = AppCustomizedMenuMap::_ResetActiveToolIndex(v25, (struct InputDialCustomizedAppToolsInfo *)&v21[5]);
      v27 = active;
      if ( active < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          894LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)active);
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v83);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v67);
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v79);
        if ( (_QWORD)v71 )
        {
          std::_Deallocate<16,0>((void *)v71, (struct std::nothrow_t *)((v72 - v71) & 0xFFFFFFFFFFFFFFFCuLL));
          v71 = 0LL;
          v72 = 0LL;
        }
LABEL_35:
        v8 = v27;
        goto LABEL_116;
      }
      v24 = v83;
    }
    v28 = v84;
    while ( v24 != v28 )
    {
      v88 = 0LL;
      v89 = 0LL;
      MenuSection::GetTools(*v24, (__int64)&v88);
      try
      {
        std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,0>(
          (__int64 *)a3,
          &v68,
          *((InputDialMenuItem **)a3 + 1),
          (struct InputDialMenuItem *)v88,
          *((__int64 *)&v88 + 1));
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v88);
        v24 += 2;
      }
      catch ( ... )
      {
        v65 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x38A,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                v29);
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v88);
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v83);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v67);
LABEL_18:
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v79);
        if ( (_QWORD)v71 )
        {
          std::_Deallocate<16,0>((void *)v71, (struct std::nothrow_t *)((v72 - v71) & 0xFFFFFFFFFFFFFFFCuLL));
          v71 = 0LL;
          v72 = 0LL;
        }
        goto LABEL_20;
      }
    }
    if ( *((_QWORD *)a3 + 1) == *(_QWORD *)a3 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        911,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=((__int64)a3, (__int64)&v75);
      if ( ((char *)v84 - (char *)v83) >> 4 )
      {
        MenuSection::SetTools(*v83, (__int64)&v75);
      }
      v21[8].Ptr = 0LL;
      LODWORD(v21[9].Ptr) = 0;
      v68 = 0LL;
      *(PVOID *)((char *)&v21[9].Ptr + 4) = 0LL;
      HIDWORD(v21[10].Ptr) = 0;
    }
    else
    {
      v65 = 0;
      if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
             v23,
             (__int64 *)&v83,
             (unsigned int)v21[8].Ptr,
             &v65,
             &v68) )
      {
        if ( v65 )
        {
          std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            &v68,
            (_QWORD *)v21[5].Ptr + 2 * v65);
          *((RTL_SRWLOCK *)a3 + 4) = v68[7];
          *((_BYTE *)a3 + 28) = 0;
          if ( v69 )
          {
            std::_Ref_count_base::_Decref(v69);
          }
        }
      }
    }
    Ptr = (int)v21[8].Ptr;
    *((_DWORD *)a3 + 6) = Ptr;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      935,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      1022611261 * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3),
      Ptr);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v83);
LABEL_49:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v67);
    if ( v22 )
    {
LABEL_62:
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v79);
      if ( (_QWORD)v71 )
      {
        std::_Deallocate<16,0>((void *)v71, (struct std::nothrow_t *)((v72 - v71) & 0xFFFFFFFFFFFFFFFCuLL));
      }
      goto LABEL_113;
    }
LABEL_50:
    std::vector<InputDialMenuItem>::operator=((__int64)a3, (__int64)&v75);
    *((_DWORD *)a3 + 6) = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v67, this + 34);
    v31 = this + 35;
    v32 = (_QWORD *)AppCustomizedMenuMap::GetAppId(this, (__int64)&v90);
    v33 = std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Find<std::wstring>(
            (__int64)&this[35],
            v32);
    std::wstring::_Tidy_deallocate((__int64)&v90);
    v34 = *((_QWORD *)&v75 + 1);
    v35 = v75;
    if ( (PVOID)v33 == v31->Ptr )
    {
      v36 = v70;
    }
    else
    {
      v36 = *(_DWORD *)(v33 + 64);
      for ( i = (_DWORD *)v75; i != *((_DWORD **)&v75 + 1); i += 42 )
      {
        if ( v36 == *i )
        {
          break;
        }
      }
      if ( i == *((_DWORD **)&v75 + 1) )
      {
        v36 = v70;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Erase_unchecked(
          (__int64)v31,
          v33);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v67);
    v38 = 0;
    v39 = 0xCF3CF3CF3CF3CF3DuLL * ((v34 - v35) >> 3);
    while ( v38 < v39 )
    {
      if ( v36 == *(_DWORD *)(168LL * v38 + v35) )
      {
        *((_DWORD *)a3 + 6) = v38;
        goto LABEL_62;
      }
      ++v38;
    }
    goto LABEL_62;
  }
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v67, this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp((__int64)this, &v68, a2);
  v40 = v68;
  if ( v68 == this[1].Ptr )
  {
    std::vector<InputDialMenuItem>::operator=((__int64)a3, (__int64)&v75);
    *((_DWORD *)a3 + 6) = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v68, this + 34);
    v41 = this + 35;
    v42 = (_QWORD *)AppCustomizedMenuMap::GetAppId(this, (__int64)v92);
    v43 = std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Find<std::wstring>(
            (__int64)&this[35],
            v42);
    std::wstring::_Tidy_deallocate((__int64)v92);
    v44 = *((_QWORD *)&v75 + 1);
    v45 = v75;
    if ( (PVOID)v43 == v41->Ptr )
    {
      v46 = v70;
    }
    else
    {
      v46 = *(_DWORD *)(v43 + 64);
      for ( j = (_DWORD *)v75; j != *((_DWORD **)&v75 + 1); j += 42 )
      {
        if ( v46 == *j )
        {
          break;
        }
      }
      if ( j == *((_DWORD **)&v75 + 1) )
      {
        v46 = v70;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Erase_unchecked(
          (__int64)v41,
          v43);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v68);
    v48 = 0;
    v49 = 0xCF3CF3CF3CF3CF3DuLL * ((v44 - v45) >> 3);
    while ( v48 < v49 )
    {
      if ( v46 == *(_DWORD *)(168LL * v48 + v45) )
      {
        *((_DWORD *)a3 + 6) = v48;
        break;
      }
      ++v48;
    }
  }
  else
  {
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v77, &v68[5].Ptr);
    v51 = v77;
    if ( ((char *)v78 - (char *)v77) >> 4 )
    {
      v73 = 0LL;
      v74 = 0LL;
      v81 = 0LL;
      v82 = 0LL;
      v27 = MenuSection::GetTools(*v77, (__int64)&v81);
      if ( v27 < 0 )
      {
        v52 = 1011LL;
LABEL_80:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v52,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v27);
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v81);
        if ( (_QWORD)v73 )
        {
          std::_Deallocate<16,0>((void *)v73, (struct std::nothrow_t *)((v74 - v73) & 0xFFFFFFFFFFFFFFFCuLL));
          v73 = 0LL;
          v74 = 0LL;
        }
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v77);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v67);
        goto LABEL_35;
      }
      v53 = (unsigned int *)*((_QWORD *)&v81 + 1);
      v54 = (unsigned int *)v81;
      while ( v54 != v53 )
      {
        try
        {
          v65 = *v54;
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((__int64)&v73, &v65);
          v54 += 42;
        }
        catch ( ... )
        {
          v65 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x3FB,
                  (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                  v55);
          std::vector<InputDialMenuItem>::_Tidy((__int64)&v81);
          if ( (_QWORD)v73 )
          {
            std::_Deallocate<16,0>((void *)v73, (struct std::nothrow_t *)((v74 - v73) & 0xFFFFFFFFFFFFFFFCuLL));
            v73 = 0LL;
            v74 = 0LL;
          }
LABEL_88:
          std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v77);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v67);
LABEL_20:
          v8 = v65;
          goto LABEL_116;
        }
      }
      std::vector<InputDialMenuItem>::clear((InputDialMenuItem **)&v81);
      v27 = AppCustomizedMenuMap::_AddPerAppCustomTools(v56, (const struct InputDialMenuItem **)&v75, (__int64 *)&v81);
      if ( v27 < 0 )
      {
        v52 = 1024LL;
        goto LABEL_80;
      }
      v27 = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools((__int64)this, (char **)&v73, v57, v58);
      if ( v27 < 0 )
      {
        v52 = 1025LL;
        goto LABEL_80;
      }
      v27 = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v59, (int **)&v73, (__int64 *)&v81);
      if ( v27 < 0 )
      {
        v52 = 1027LL;
        goto LABEL_80;
      }
      MenuSection::SetTools(*v77, (__int64)&v81);
      v27 = AppCustomizedMenuMap::_ResetActiveToolIndex(v60, (struct InputDialCustomizedAppToolsInfo *)&v40[5]);
      if ( v27 < 0 )
      {
        v52 = 1035LL;
        goto LABEL_80;
      }
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v81);
      v50 = v73;
      if ( (_QWORD)v73 )
      {
        std::_Deallocate<16,0>((void *)v73, (struct std::nothrow_t *)((v74 - v73) & 0xFFFFFFFFFFFFFFFCuLL));
      }
      v51 = v77;
    }
    v61 = v78;
    while ( v51 != v61 )
    {
      v90 = 0LL;
      v91 = 0LL;
      MenuSection::GetTools(*v51, (__int64)&v90);
      try
      {
        std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,0>(
          (__int64 *)a3,
          &v68,
          *((InputDialMenuItem **)a3 + 1),
          (struct InputDialMenuItem *)v90,
          *((__int64 *)&v90 + 1));
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v90);
        v51 += 2;
      }
      catch ( ... )
      {
        v65 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x416,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                v62);
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v90);
        goto LABEL_88;
      }
    }
    if ( *((_QWORD *)a3 + 1) == *(_QWORD *)a3 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        1051,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=((__int64)a3, (__int64)&v75);
      if ( ((char *)v78 - (char *)v77) >> 4 )
      {
        MenuSection::SetTools(*v77, (__int64)&v75);
      }
      v40[8].Ptr = 0LL;
      LODWORD(v40[9].Ptr) = 0;
      v68 = 0LL;
      *(PVOID *)((char *)&v40[9].Ptr + 4) = 0LL;
      HIDWORD(v40[10].Ptr) = 0;
    }
    else
    {
      v65 = 0;
      if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
             v50,
             (__int64 *)&v77,
             (unsigned int)v40[8].Ptr,
             &v65,
             &v68) )
      {
        if ( v65 )
        {
          std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            &v68,
            (_QWORD *)v40[5].Ptr + 2 * v65);
          *((RTL_SRWLOCK *)a3 + 4) = v68[7];
          *((_BYTE *)a3 + 28) = 0;
          if ( v69 )
          {
            std::_Ref_count_base::_Decref(v69);
          }
        }
      }
    }
    v63 = (int)v40[8].Ptr;
    *((_DWORD *)a3 + 6) = v63;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      1075,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      1022611261 * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3),
      v63);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v77);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v67);
LABEL_113:
  if ( *((unsigned int *)a3 + 6) >= 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3) )
  {
    *((_DWORD *)a3 + 6) = 0;
  }
  v8 = 0;
LABEL_116:
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v75);
  return v8;
}
