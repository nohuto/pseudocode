/*
 * XREFs of ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180101ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator() @ 0x1801023AC (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_2_--_lambda_1_--operator().c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180102520 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180102D2C (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180177744 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801842AC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        char a6,
        RTL_SRWLOCK *a7)
{
  __int64 v10; // r13
  __int64 v11; // r8
  unsigned __int64 Ptr; // rbx
  int v13; // r15d
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  RTL_SRWLOCK *v16; // rdi
  __int64 v17; // rbx
  RTL_SRWLOCK *v18; // rcx
  __int64 v20; // rsi
  __int64 v21; // r8
  __int64 v22; // r8
  char v23; // si
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  char v27; // bl
  RTL_SRWLOCK *v28; // rsi
  __int64 v29; // rdi
  unsigned __int64 v30; // rax
  int v31; // r14d
  _QWORD *v32; // r12
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // r14d
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // r14d
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // r8
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  RTL_SRWLOCK *v46; // rdi
  __int64 v47; // rax
  __int64 v48; // r14
  unsigned __int64 v49; // rax
  int v50; // esi
  _QWORD *v51; // r12
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // esi
  unsigned __int64 v57; // rbx
  unsigned __int64 v58; // r8
  char v59; // al
  __int64 v60; // r8
  __int128 v61; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v62[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v63; // [rsp+A0h] [rbp+50h] BYREF

  v63 = a3;
  v62[0] = a7;
  v62[1] = a1;
  v62[2] = a2;
  v62[3] = &v63;
  v10 = 14LL;
  v11 = 14LL;
  Ptr = (unsigned __int64)a7[1].Ptr;
  if ( Ptr <= 0xE )
    v11 = (__int64)a7[1].Ptr;
  v13 = _o__wcsnicmp(a7->Ptr, L"P-DevHealthMon", v11);
  if ( !v13 )
    v13 = Ptr - 14;
  v14 = 10LL;
  v15 = a4[1];
  if ( v15 <= 0xA )
    v14 = a4[1];
  if ( !(unsigned int)_o__wcsnicmp(*a4, Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName, v14)
    && (_DWORD)v15 == 10 )
  {
    v16 = a1 + 68;
    AcquireSRWLockExclusive(v16);
    a7 = v16;
    v17 = Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(v62);
    v61 = *(_OWORD *)a5;
    *(double *)v17 = Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v61);
    *(_BYTE *)(v17 + 12) = a6;
    goto LABEL_10;
  }
  v20 = 7LL;
  v21 = 7LL;
  if ( v15 <= 7 )
    v21 = v15;
  if ( !(unsigned int)_o__wcsnicmp(*a4, Microsoft::Diagnostics::ScenarioManager::k_latencySettingName, v21)
    && (_DWORD)v15 == 7 )
  {
    v28 = a1 + 68;
    AcquireSRWLockExclusive(a1 + 68);
    a7 = a1 + 68;
    v29 = Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(v62);
    v30 = std::_WChar_traits<wchar_t>::length((__int64)L"Normal");
    v31 = v30;
    v32 = a5;
    v33 = a5[1];
    v34 = v33;
    if ( v30 < v33 )
      v34 = v30;
    if ( (unsigned int)_o__wcsnicmp(*a5, L"Normal", v34) || (_DWORD)v33 != v31 )
    {
      v35 = std::_WChar_traits<wchar_t>::length((__int64)L"CostDeferred");
      v37 = v35;
      v38 = v32[1];
      v39 = v38;
      if ( v35 < v38 )
        v39 = v35;
      if ( !(unsigned int)_o__wcsnicmp(*v32, v36, v39) && (_DWORD)v38 == v37 )
      {
        LOWORD(a7) = 257;
      }
      else
      {
        v40 = std::_WChar_traits<wchar_t>::length((__int64)L"Realtime");
        v42 = v40;
        v43 = v32[1];
        v44 = v43;
        if ( v40 < v43 )
          v44 = v40;
        if ( (unsigned int)_o__wcsnicmp(*v32, v41, v44) || (_DWORD)v43 != v42 )
          goto LABEL_41;
        LOWORD(a7) = 513;
      }
    }
    else
    {
      LOWORD(a7) = 1;
    }
    *(_WORD *)(v29 + 8) = (_WORD)a7;
LABEL_41:
    if ( !v28 )
      return v13 != 0;
    v18 = v28;
    goto LABEL_12;
  }
  v22 = 11LL;
  if ( v15 <= 0xB )
    v22 = v15;
  if ( !(unsigned int)_o__wcsnicmp(*a4, Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName, v22)
    && (_DWORD)v15 == 11 )
  {
    v16 = a1 + 68;
    AcquireSRWLockExclusive(v16);
    a7 = v16;
    v48 = Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(v62);
    v49 = std::_WChar_traits<wchar_t>::length((__int64)L"Normal");
    v50 = v49;
    v51 = a5;
    v52 = a5[1];
    v53 = v52;
    if ( v49 < v52 )
      v53 = v49;
    if ( (unsigned int)_o__wcsnicmp(*a5, L"Normal", v53) || (_DWORD)v52 != v50 )
    {
      v54 = std::_WChar_traits<wchar_t>::length((__int64)L"Critical");
      v56 = v54;
      v57 = v51[1];
      v58 = v57;
      if ( v54 < v57 )
        v58 = v54;
      if ( (unsigned int)_o__wcsnicmp(*v51, v55, v58) || (_DWORD)v57 != v56 )
        goto LABEL_10;
      LOWORD(a7) = 257;
    }
    else
    {
      LOWORD(a7) = 1;
    }
    *(_WORD *)(v48 + 10) = (_WORD)a7;
LABEL_10:
    if ( !v16 )
      return v13 != 0;
    v18 = v16;
LABEL_12:
    ReleaseSRWLockExclusive(v18);
    return v13 != 0;
  }
  if ( v15 <= 7 )
    v20 = v15;
  if ( !(unsigned int)_o__wcsnicmp(*a4, Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName, v20)
    && (_DWORD)v15 == 7 )
  {
    v23 = 0;
    v27 = 1;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 0x3Au) != -1 )
    {
      a7 = 0LL;
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v24,
                          v25,
                          v26);
      v61 = *(_OWORD *)a5;
      if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(
                              SettingsManager,
                              &v61,
                              &a7) )
      {
        v46 = a1 + 68;
        AcquireSRWLockExclusive(v46);
        v47 = Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(v62);
        *(_QWORD *)(v47 + 16) = a7;
        *(_BYTE *)(v47 + 12) = a6;
        v23 = 1;
        if ( v46 )
          ReleaseSRWLockExclusive(v46);
      }
    }
    if ( !v13 || !v23 )
      return 0;
    return v27;
  }
  else
  {
    if ( v15 <= 0xE )
      v10 = v15;
    if ( !(unsigned int)_o__wcsnicmp(
                          *a4,
                          Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName,
                          v10)
      && (_DWORD)v15 == 14 )
    {
      AcquireSRWLockExclusive(a1 + 68);
      a7 = a1 + 68;
      Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(v62);
      v61 = *(_OWORD *)a5;
      v59 = Microsoft::Diagnostics::Utils::String::ToBool(&v61);
      *(_BYTE *)(v60 + 24) = v59;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&a7);
      return v13 != 0;
    }
    return 0;
  }
}
