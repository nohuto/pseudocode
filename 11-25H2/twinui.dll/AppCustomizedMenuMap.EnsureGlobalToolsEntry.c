/*
 * XREFs of ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::EnsureGlobalToolsEntry(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  __int64 **v4; // r14
  __int64 *v5; // r13
  __int64 v6; // rax
  __int64 *v7; // r15
  _QWORD *v8; // rax
  int v9; // eax
  unsigned int v10; // r15d
  int v11; // eax
  int v12; // ebx
  _QWORD *v14; // rax
  int GlobalToolsForApp; // eax
  unsigned int v16; // r14d
  __int64 v17; // rdx
  __int128 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  _BYTE v20[32]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned __int64 v22; // [rsp+B8h] [rbp+48h] BYREF
  RTL_SRWLOCK *v23; // [rsp+C0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v24; // [rsp+C8h] [rbp+58h] BYREF

  v22 = a2;
  v4 = (__int64 **)&this[1];
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockExclusive(&v24, this);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      377,
      "EnsureGlobalToolsEntry: for 0x%08x",
      a2);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v4,
      &v23,
      &v22);
    if ( v23 == (RTL_SRWLOCK *)*v4 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        382,
        "Creating new Global section");
      v18 = 0LL;
      v19 = 0LL;
      LODWORD(v23) = -1;
      v14 = (_QWORD *)std::wstring::wstring((__int64)v20, L"Global");
      GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, v14, (int *)&v23, (__int64 *)&v18);
      v16 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v17 = 387LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)GlobalToolsForApp);
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v18);
LABEL_27:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
        return v16;
      }
      GlobalToolsForApp = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection((__int64)this, a2, (__int64)&v18);
      v16 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v17 = 390LL;
        goto LABEL_24;
      }
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v18);
    }
    v16 = 0;
    goto LABEL_27;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    340,
    "EnsureGlobalToolsEntry: for 0x%08x",
    a2);
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v23, this);
  v5 = *v4;
  v6 = (*v4)[1];
  HIDWORD(v18) = 0;
  v7 = v5;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    if ( *(_QWORD *)(v6 + 32) >= a2 )
    {
      v7 = (__int64 *)v6;
      v6 = *(_QWORD *)v6;
    }
    else
    {
      v6 = *(_QWORD *)(v6 + 16);
    }
  }
  if ( *((_BYTE *)v7 + 25) || a2 < v7[4] )
  {
    v7 = v5;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v23);
  if ( v7 == v5 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      353,
      "Creating new Global section");
    v18 = 0LL;
    v19 = 0LL;
    LODWORD(v23) = -1;
    v8 = (_QWORD *)std::wstring::wstring((__int64)v20, L"Global");
    v9 = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, v8, (int *)&v23, (__int64 *)&v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        358LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v9);
LABEL_16:
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v18);
      return v10;
    }
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v23, this);
    if ( (__int64 *)*std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                       v4,
                       &v24,
                       &v22) == *v4 )
    {
      v11 = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection((__int64)this, a2, (__int64)&v18);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          366LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v11);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
        v10 = v12;
        goto LABEL_16;
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v18);
  }
  return 0LL;
}
