/*
 * XREFs of ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180073D60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007421C (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800742B0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180099880 (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator() @ 0x1800F3A14 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_2_--_lambda_1_--operator().c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180134144 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341F0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        __int128 *a5,
        char a6,
        RTL_SRWLOCK *a7)
{
  unsigned __int64 Ptr; // r14
  __int64 v11; // r13
  __int64 v12; // r8
  int v13; // eax
  int v14; // r14d
  unsigned __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // r8
  RTL_SRWLOCK *v21; // rdi
  __int64 v22; // rbx
  RTL_SRWLOCK *v23; // rcx
  RTL_SRWLOCK *v24; // rsi
  __int64 v25; // rdi
  __int128 *v26; // rbx
  unsigned __int64 v27; // r15
  __int64 v28; // r8
  char v29; // si
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  char v33; // bl
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  RTL_SRWLOCK *v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rsi
  __int128 *v38; // r15
  unsigned __int64 v39; // rbx
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rdx
  char v44; // al
  __int64 v45; // r8
  __int128 v46; // [rsp+20h] [rbp-30h] BYREF
  _QWORD *v47; // [rsp+30h] [rbp-20h]
  __int64 *v48; // [rsp+38h] [rbp-18h]
  __int128 v49; // [rsp+40h] [rbp-10h] BYREF
  __int64 v50; // [rsp+A0h] [rbp+50h] BYREF

  v50 = a3;
  *(_QWORD *)&v46 = a7;
  *((_QWORD *)&v46 + 1) = a1;
  v47 = a2;
  v48 = &v50;
  Ptr = (unsigned __int64)a7[1].Ptr;
  v11 = 14LL;
  v12 = 14LL;
  if ( Ptr <= 0xE )
    v12 = (__int64)a7[1].Ptr;
  v13 = _o__wcsnicmp(a7->Ptr, L"P-DevHealthMon", v12);
  if ( v13 )
    v14 = v13;
  else
    v14 = Ptr - 14;
  v15 = a4[1];
  v16 = 10LL;
  if ( v15 <= 0xA )
    v16 = a4[1];
  if ( !(unsigned int)_o__wcsnicmp(*a4, Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName, v16)
    && (_DWORD)v15 == 10 )
  {
    v21 = a1 + 56;
    AcquireSRWLockExclusive(v21);
    a7 = v21;
    v22 = Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(&v46);
    v46 = *a5;
    *(double *)v22 = Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v46);
    *(_BYTE *)(v22 + 12) = a6;
    goto LABEL_28;
  }
  v17 = 7LL;
  v18 = 7LL;
  if ( v15 <= 7 )
    v18 = v15;
  if ( !(unsigned int)_o__wcsnicmp(*a4, Microsoft::Diagnostics::ScenarioManager::k_latencySettingName, v18)
    && (_DWORD)v15 == 7 )
  {
    v24 = a1 + 56;
    AcquireSRWLockExclusive(a1 + 56);
    a7 = a1 + 56;
    v25 = Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(&v46);
    v26 = a5;
    v27 = *((_QWORD *)a5 + 1);
    v28 = 6LL;
    if ( v27 <= 6 )
      v28 = *((_QWORD *)a5 + 1);
    if ( (unsigned int)_o__wcsnicmp(*(_QWORD *)a5, L"Normal", v28) || (_DWORD)v27 != 6 )
    {
      *(_QWORD *)&v46 = L"CostDeferred";
      *((_QWORD *)&v46 + 1) = 12LL;
      v49 = *v26;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v46) )
      {
        *(_QWORD *)&v46 = L"Realtime";
        *((_QWORD *)&v46 + 1) = 8LL;
        v49 = v46;
        v46 = *v26;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v46, &v49) )
          goto LABEL_38;
        LOWORD(a7) = 513;
      }
      else
      {
        LOWORD(a7) = 257;
      }
    }
    else
    {
      LOWORD(a7) = 1;
    }
    *(_WORD *)(v25 + 8) = (_WORD)a7;
LABEL_38:
    if ( !v24 )
      return v14 != 0;
    v23 = v24;
    goto LABEL_30;
  }
  v19 = 11LL;
  if ( v15 <= 0xB )
    v19 = v15;
  if ( !(unsigned int)_o__wcsnicmp(*a4, Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName, v19)
    && (_DWORD)v15 == 11 )
  {
    v21 = a1 + 56;
    AcquireSRWLockExclusive(v21);
    a7 = v21;
    v37 = Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(&v46);
    v38 = a5;
    v39 = *((_QWORD *)a5 + 1);
    v40 = 6LL;
    if ( v39 <= 6 )
      v40 = *((_QWORD *)a5 + 1);
    if ( !(unsigned int)_o__wcsnicmp(*(_QWORD *)a5, L"Normal", v40) && (_DWORD)v39 == 6 )
    {
      LOWORD(a7) = 1;
    }
    else
    {
      v41 = 8LL;
      if ( v39 <= 8 )
        v41 = v39;
      if ( (unsigned int)_o__wcsnicmp(*(_QWORD *)v38, L"Critical", v41) || (_DWORD)v39 != 8 )
        goto LABEL_28;
      LOWORD(a7) = 257;
    }
    *(_WORD *)(v37 + 10) = (_WORD)a7;
LABEL_28:
    if ( !v21 )
      return v14 != 0;
    v23 = v21;
LABEL_30:
    ReleaseSRWLockExclusive(v23);
    return v14 != 0;
  }
  if ( v15 <= 7 )
    v17 = v15;
  if ( (unsigned int)_o__wcsnicmp(*a4, Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName, v17)
    || (_DWORD)v15 != 7 )
  {
    if ( v15 <= 0xE )
      v11 = v15;
    if ( (unsigned int)_o__wcsnicmp(
                         *a4,
                         Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName,
                         v11)
      || (_DWORD)v15 != 14 )
    {
      return 0;
    }
    AcquireSRWLockExclusive(a1 + 56);
    a7 = a1 + 56;
    v42 = Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(&v46);
    v49 = *a5;
    v44 = Microsoft::Diagnostics::Utils::String::ToBool(&v49, v43, v42);
    *(_BYTE *)(v45 + 24) = v44;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&a7);
    return v14 != 0;
  }
  v29 = 0;
  v33 = 1;
  if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, a2[1], 0LL, 58LL) != -1 )
  {
    a7 = 0LL;
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v30,
                        v31,
                        v32);
    v49 = *a5;
    if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(SettingsManager, &v49, &a7) )
    {
      v35 = a1 + 56;
      AcquireSRWLockExclusive(v35);
      v36 = Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(&v46);
      *(_QWORD *)(v36 + 16) = a7;
      *(_BYTE *)(v36 + 12) = a6;
      v29 = 1;
      if ( v35 )
        ReleaseSRWLockExclusive(v35);
    }
  }
  if ( !v14 || !v29 )
    return 0;
  return v33;
}
