/*
 * XREFs of ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z
 * Callers:
 *     ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ
 *     ?Notify@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4CursorNotification@23@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(RTL_SRWLOCK *this, unsigned int a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // esi
  const WCHAR *v6; // r14
  int v7; // ebp
  LPCWCH *v8; // rbx
  unsigned __int64 i; // rdi
  __int64 v10; // rdx
  SystemSettings::DataModel::CMouseCursorHelper *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *CursorColor; // rax
  SystemSettings::DataModel::CMouseCursorHelper *v15; // rcx
  int v16; // eax
  unsigned int LastError; // ebx
  __int64 v18; // r9
  __int64 v19; // rdx
  const char *v20; // r9
  const char *v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v26; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v27; // [rsp+58h] [rbp+10h] BYREF

  v26 = this;
  wil::AcquireSRWLockExclusive(&v26, (RTL_SRWLOCK *)&qword_18041AA90);
  v5 = qword_18041AA98;
  qword_18041AA98 = a2;
  v6 = L"Regular";
  if ( a2 != 1 )
  {
    v6 = L"Custom";
  }
  v7 = 0;
  v8 = (LPCWCH *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  for ( i = 0LL; ; i += 24LL )
  {
    if ( i >= 0x138 )
    {
      goto LABEL_13;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
      1u,
      v3,
      v4);
    CursorColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(v11, v10, v12, v13);
    if ( !CursorColor )
    {
      LastError = -2147467259;
      v18 = 2147500037LL;
      v19 = 269LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        (const char *)v18);
LABEL_15:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v26);
      return LastError;
    }
    if ( CompareStringOrdinal(v8[1], -1, (LPCWCH)CursorColor, -1, 1) == 2
      && CompareStringOrdinal(*v8, -1, v6, -1, 1) == 2 )
    {
      break;
    }
    ++v7;
    v8 += 3;
  }
  v16 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
          v15,
          (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v8);
  LastError = v16;
  if ( v16 < 0 )
  {
    v18 = (unsigned int)v16;
    v19 = 275LL;
    goto LABEL_11;
  }
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", v7);
LABEL_13:
  if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * qword_18041AA98 - 32) >> 1) + 32), 1u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x12C,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
                  v20);
    goto LABEL_15;
  }
  if ( (int)SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorSize", qword_18041AA98) < 0 )
  {
    qword_18041AA98 = v5;
    if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * v5 - 32) >> 1) + 32), 1u) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x130,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v22);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v26);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18041AAA0 + 208LL))(qword_18041AAA0);
  v27 = 3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(v23, &v27);
  v27 = 2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(v24, &v27);
  return 0LL;
}
