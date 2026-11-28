/*
 * XREFs of ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x18007076C
 * Callers:
 *     ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800712A0 (-SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800139E0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180067FFC (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x18006D918 (-GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?Notify@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4CursorNotification@23@@Z @ 0x18006F59C (-Notify@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006FFF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x180071E0C (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(RTL_SRWLOCK *this, unsigned int a2)
{
  __int64 v3; // r8
  unsigned int v4; // edi
  const WCHAR *v5; // r14
  int v6; // ebp
  LPCWCH *v7; // rbx
  unsigned __int64 v8; // rsi
  __int64 v9; // rdx
  SystemSettings::DataModel::CMouseCursorHelper *v10; // rcx
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *CursorColor; // rax
  SystemSettings::DataModel::CMouseCursorHelper *v12; // rcx
  int v13; // eax
  unsigned int LastError; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  const char *v17; // r9
  const char *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v23; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+58h] [rbp+10h] BYREF

  v23 = this;
  wil::AcquireSRWLockExclusive(&v23, (RTL_SRWLOCK *)&qword_1803A31B0);
  v4 = qword_1803A31B8;
  qword_1803A31B8 = a2;
  v5 = L"Regular";
  if ( a2 != 1 )
    v5 = L"Custom";
  v6 = 0;
  v7 = (LPCWCH *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  v8 = 0LL;
  while ( 1 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
      1u,
      v3);
    CursorColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(v10, v9);
    if ( !CursorColor )
    {
      LastError = -2147467259;
      v15 = 2147500037LL;
      v16 = 269LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        (const char *)v15);
LABEL_20:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v23);
      return LastError;
    }
    if ( CompareStringOrdinal(v7[1], -1, (LPCWCH)CursorColor, -1, 1) == 2
      && CompareStringOrdinal(*v7, -1, v5, -1, 1) == 2 )
    {
      break;
    }
    ++v6;
    v8 += 24LL;
    v7 += 3;
    if ( v8 >= 0x138 )
      goto LABEL_12;
  }
  v13 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
          v12,
          (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v7);
  LastError = v13;
  if ( v13 < 0 )
  {
    v15 = (unsigned int)v13;
    v16 = 275LL;
    goto LABEL_19;
  }
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", v6);
LABEL_12:
  if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * (qword_1803A31B8 - 1)) >> 1) + 32), 1u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x12C,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
                  v17);
    goto LABEL_20;
  }
  if ( SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorSize", qword_1803A31B8) < 0 )
  {
    qword_1803A31B8 = v4;
    if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * v4 - 32) >> 1) + 32), 1u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x130,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v18);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v23);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803A31C0 + 208LL))(qword_1803A31C0);
  v24 = 3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(v19, &v24);
  v24 = 2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(v20, &v24);
  return 0LL;
}
