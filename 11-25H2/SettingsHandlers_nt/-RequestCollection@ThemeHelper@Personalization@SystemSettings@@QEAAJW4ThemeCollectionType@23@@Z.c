/*
 * XREFs of ?RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z @ 0x180054128
 * Callers:
 *     ??0ThemeAction@Personalization@SystemSettings@@QEAA@W4ThemeCollectionType@12@@Z @ 0x1801F0064 (--0ThemeAction@Personalization@SystemSettings@@QEAA@W4ThemeCollectionType@12@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x180040724 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@IEBA_K_K@Z @ 0x180056F94 (-_Desired_grow_bucket_count@-$_Hash@V-$_Uset_traits@W4ThemeCollectionType@Personalization@System.c)
 *     ??$_Find_last@I@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@1@AEBI_K@Z @ 0x18005AFF4 (--$_Find_last@I@-$_Hash@V-$_Umap_traits@IU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@win.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18005B840 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@PEAVCCallback@-$CSingletonHelper@W4QuickMac.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008B928 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x18016D888 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::RequestCollection(__int64 a1, int a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  const char *v5; // r9
  char *v6; // rsi
  unsigned __int64 v7; // rcx
  __int64 v8; // r12
  char v9; // r14
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 *v13; // r15
  __int64 *v14; // rdx
  size_t size_of; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rdx
  float v18; // xmm0_4
  __int64 v19; // rcx
  float v20; // xmm1_4
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 *v25; // r8
  __int64 result; // rax
  char *v27; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v28; // [rsp+28h] [rbp-50h]
  _BYTE v29[72]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  SystemSettings::Personalization::ThemeHelper *v31; // [rsp+80h] [rbp+8h]
  int v32; // [rsp+88h] [rbp+10h]
  RTL_SRWLOCK *v33; // [rsp+90h] [rbp+18h]

  v32 = a2;
  v3 = SystemSettings::Personalization::g_themeHelperSingleton;
  v31 = SystemSettings::Personalization::g_themeHelperSingleton;
  v4 = (RTL_SRWLOCK *)((char *)SystemSettings::Personalization::g_themeHelperSingleton + 880);
  AcquireSRWLockExclusive((PSRWLOCK)SystemSettings::Personalization::g_themeHelperSingleton + 110);
  v33 = v4;
  v6 = (char *)v3 + 888;
  v7 = 0LL;
  v8 = 0xCBF29CE484222325uLL;
  v9 = 1;
  do
  {
    v10 = *((unsigned __int8 *)&v32 + v7);
    v8 = 0x100000001B3LL * (v10 ^ v8);
    ++v7;
  }
  while ( v7 < 4 );
  try
  {
    v11 = *((_QWORD *)v3 + 114);
    v12 = *(__int64 **)(v11 + 16 * (v8 & *((_QWORD *)v3 + 117)) + 8);
    v13 = (__int64 *)*((_QWORD *)v3 + 112);
    if ( v12 != v13 )
    {
      v14 = *(__int64 **)(v11 + 16 * (v8 & *((_QWORD *)v3 + 117)));
      while ( 1 )
      {
        if ( a2 == *((_DWORD *)v12 + 4) )
        {
          v13 = (__int64 *)*v12;
          goto LABEL_10;
        }
        if ( v12 == v14 )
          break;
        v12 = (__int64 *)v12[1];
      }
      v13 = v12;
      v12 = 0LL;
LABEL_10:
      if ( v12 )
      {
        v9 = 0;
LABEL_29:
        if ( v4 )
          ReleaseSRWLockExclusive(v4);
        if ( v9 && *((_BYTE *)v3 + 834) && !PostMessageW(*((HWND *)v3 + 36), 0x40Cu, 0LL, 0LL) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x1E8,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            v5);
        return 0LL;
      }
    }
    if ( *((_QWORD *)v3 + 113) == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("unordered_map/set too long");
    v27 = (char *)v3 + 896;
    size_of = std::_Get_size_of_n<24>(1uLL);
    v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v28 = v16;
    *((_DWORD *)v16 + 4) = a2;
    v17 = *((_QWORD *)v6 + 2) + 1LL;
    if ( v17 < 0 )
      v18 = (float)(v17 & 1 | (unsigned int)((unsigned __int64)v17 >> 1))
          + (float)(v17 & 1 | (unsigned int)((unsigned __int64)v17 >> 1));
    else
      v18 = (float)(int)v17;
    v19 = *((_QWORD *)v6 + 7);
    if ( v19 < 0 )
      v20 = (float)(v19 & 1 | (unsigned int)((unsigned __int64)v19 >> 1))
          + (float)(v19 & 1 | (unsigned int)((unsigned __int64)v19 >> 1));
    else
      v20 = (float)(int)v19;
    if ( (float)(v18 / v20) > *(float *)v6 )
    {
      v21 = std::_Hash<std::_Uset_traits<enum SystemSettings::Personalization::ThemeCollectionType,std::_Uhash_compare<enum SystemSettings::Personalization::ThemeCollectionType,std::hash<enum SystemSettings::Personalization::ThemeCollectionType>,std::equal_to<enum SystemSettings::Personalization::ThemeCollectionType>>,std::allocator<enum SystemSettings::Personalization::ThemeCollectionType>,0>>::_Desired_grow_bucket_count(v6);
      std::_Hash<std::_Uset_traits<enum SystemSettings::Personalization::ThemeCollectionType,std::_Uhash_compare<enum SystemSettings::Personalization::ThemeCollectionType,std::hash<enum SystemSettings::Personalization::ThemeCollectionType>,std::equal_to<enum SystemSettings::Personalization::ThemeCollectionType>>,std::allocator<enum SystemSettings::Personalization::ThemeCollectionType>,0>>::_Forced_rehash(
        v6,
        v21);
      v13 = *(__int64 **)std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::_Find_last<unsigned int>(
                           v6,
                           v29,
                           v16 + 2,
                           v8,
                           v27,
                           v28);
    }
    v28 = 0LL;
    v22 = (_QWORD *)v13[1];
    ++*((_QWORD *)v6 + 2);
    *v16 = v13;
    v16[1] = v22;
    *v22 = v16;
    v13[1] = (__int64)v16;
    v23 = *((_QWORD *)v6 + 3);
    v24 = 2 * (v8 & *((_QWORD *)v6 + 6));
    v25 = *(__int64 **)(v23 + 16 * (v8 & *((_QWORD *)v6 + 6)));
    if ( v25 == *((__int64 **)v6 + 1) )
    {
      *(_QWORD *)(v23 + 16 * (v8 & *((_QWORD *)v6 + 6))) = v16;
LABEL_27:
      *(_QWORD *)(v23 + 8 * v24 + 8) = v16;
      goto LABEL_28;
    }
    if ( v25 == v13 )
    {
      *(_QWORD *)(v23 + 16 * (v8 & *((_QWORD *)v6 + 6))) = v16;
    }
    else if ( *(_QWORD **)(v23 + 16 * (v8 & *((_QWORD *)v6 + 6)) + 8) == v22 )
    {
      goto LABEL_27;
    }
LABEL_28:
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>(&v27);
    v3 = v31;
    goto LABEL_29;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1EE,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                           v5);
  }
  return result;
}
