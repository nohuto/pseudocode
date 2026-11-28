/*
 * XREFs of ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x18024345C
 * Callers:
 *     ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x1802314E0 (-ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1800AE730 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CE234 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ @ 0x1800F40C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6C5C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800FF364 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x180107AB8 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E6F0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180244268 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall AppCustomizedMenuMap::ResetGlobalTools(RTL_SRWLOCK *this, HWND a2)
{
  __int64 **v3; // rdi
  bool v4; // bl
  __int64 v5; // rax
  int GlobalToolsForApp; // eax
  struct InputDialCustomizedAppToolsInfo *v7; // rbx
  AppCustomizedMenuMap *v8; // rcx
  int active; // eax
  __int64 *v10; // rbx
  __int64 v11; // rax
  int v12; // eax
  AppCustomizedMenuMap *v13; // rcx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-40h]
  __int128 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  _BYTE v18[32]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HWND v20; // [rsp+88h] [rbp+28h] BYREF
  __int64 *v21; // [rsp+90h] [rbp+30h] BYREF
  RTL_SRWLOCK *v22; // [rsp+98h] [rbp+38h] BYREF

  v20 = a2;
  v3 = (__int64 **)&this[1];
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v22, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v3,
      &v21,
      &v20);
    v4 = v21 == *v3;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v22);
    if ( !v4 )
    {
      v16 = 0LL;
      v17 = 0LL;
      LODWORD(v21) = -1;
      v5 = std::wstring::wstring((__int64)v18, L"Global");
      GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, v5, &v21, (__int64)&v16);
      if ( GlobalToolsForApp < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4F9,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)GlobalToolsForApp,
          v15);
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v22, this);
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
        v3,
        &v21,
        &v20);
      if ( v21 != *v3 )
      {
        v7 = (struct InputDialCustomizedAppToolsInfo *)(v21 + 5);
        MenuSection::SetTools(*(_QWORD *)v21[5], &v16);
        active = AppCustomizedMenuMap::_ResetActiveToolIndex(v8, v7);
        if ( active < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x503,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            (const char *)(unsigned int)active,
            v15);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v16);
    }
  }
  else
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v22, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v3,
      &v21,
      &v20);
    v10 = v21;
    if ( v21 != *v3 )
    {
      v16 = 0LL;
      v17 = 0LL;
      LODWORD(v21) = -1;
      v11 = std::wstring::wstring((__int64)v18, L"Global");
      v12 = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, v11, &v21, (__int64)&v16);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x512,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v12,
          v15);
      MenuSection::SetTools(*(_QWORD *)v10[5], &v16);
      v14 = AppCustomizedMenuMap::_ResetActiveToolIndex(v13, (struct InputDialCustomizedAppToolsInfo *)(v10 + 5));
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x517,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v14,
          v15);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v16);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
  }
}
