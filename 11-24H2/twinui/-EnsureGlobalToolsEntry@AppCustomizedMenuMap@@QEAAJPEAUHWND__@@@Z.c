/*
 * XREFs of ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18008F248
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180234DC4 (-AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspec.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1802438CC (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CE234 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ @ 0x1800F40C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6C5C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800FF364 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x180107AB8 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E6F0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180244C60 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::EnsureGlobalToolsEntry(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v4; // r14
  RTL_SRWLOCK *Ptr; // r13
  RTL_SRWLOCK v6; // rax
  RTL_SRWLOCK *v7; // r15
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // r15d
  int v11; // eax
  int v12; // ebx
  __int64 v14; // rax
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
  v4 = this + 1;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockExclusive(&v24, this);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x179u,
      "EnsureGlobalToolsEntry: for 0x%08x",
      a2);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v4,
      &v23,
      &v22);
    if ( v23 == v4->Ptr )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x17Eu,
        "Creating new Global section");
      v18 = 0LL;
      v19 = 0LL;
      LODWORD(v23) = -1;
      v14 = std::wstring::wstring(v20);
      GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, v14, &v23, &v18);
      v16 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v17 = 387LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)GlobalToolsForApp);
        std::vector<InputDialMenuItem>::_Tidy(&v18);
LABEL_27:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
        return v16;
      }
      GlobalToolsForApp = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection((int)this);
      v16 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v17 = 390LL;
        goto LABEL_24;
      }
      std::vector<InputDialMenuItem>::_Tidy(&v18);
    }
    v16 = 0;
    goto LABEL_27;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x154u,
    "EnsureGlobalToolsEntry: for 0x%08x",
    a2);
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v23, (struct wil::srwlock *)this);
  Ptr = (RTL_SRWLOCK *)v4->Ptr;
  v6.Ptr = (PVOID)*((_QWORD *)v4->Ptr + 1);
  HIDWORD(v18) = 0;
  v7 = Ptr;
  while ( !*((_BYTE *)v6.Ptr + 25) )
  {
    if ( *((_QWORD *)v6.Ptr + 4) >= a2 )
    {
      v7 = (RTL_SRWLOCK *)v6.Ptr;
      v6.Ptr = *(PVOID *)v6.Ptr;
    }
    else
    {
      v6.Ptr = (PVOID)*((_QWORD *)v6.Ptr + 2);
    }
  }
  if ( BYTE1(v7[3].Ptr) || (PVOID)a2 < v7[4].Ptr )
    v7 = Ptr;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v23);
  if ( v7 == Ptr )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x161u,
      "Creating new Global section");
    v18 = 0LL;
    v19 = 0LL;
    LODWORD(v23) = -1;
    v8 = std::wstring::wstring(v20);
    v9 = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, v8, &v23, &v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v9);
LABEL_16:
      std::vector<InputDialMenuItem>::_Tidy(&v18);
      return v10;
    }
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v23, (struct wil::srwlock *)this);
    if ( *(PVOID *)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                     v4,
                     &v24,
                     &v22) == v4->Ptr )
    {
      v11 = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection((int)this);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16E,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v11);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
        v10 = v12;
        goto LABEL_16;
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
    std::vector<InputDialMenuItem>::_Tidy(&v18);
  }
  return 0LL;
}
