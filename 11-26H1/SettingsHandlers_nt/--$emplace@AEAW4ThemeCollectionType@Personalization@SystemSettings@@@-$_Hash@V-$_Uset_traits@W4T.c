/*
 * XREFs of ??$emplace@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@std@@_N@1@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@Z @ 0x18010B6F8
 * Callers:
 *     ?RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z @ 0x180112E1C (-RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18001F06C (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18001FE48 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@PEAVCCallback@-$CSingletonHelper@W4QuickMac.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x180023BC8 (-_Desired_grow_bucket_count@-$_Hash@V-$_Uset_traits@PEAVCCallback@-$CSingletonHelper@UIMENotific.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180023C8C (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_last@I@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@1@AEBI_K@Z @ 0x18010B330 (--$_Find_last@I@-$_Hash@V-$_Umap_traits@IU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@win.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180114FC8 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<enum SystemSettings::Personalization::ThemeCollectionType,std::_Uhash_compare<enum SystemSettings::Personalization::ThemeCollectionType,std::hash<enum SystemSettings::Personalization::ThemeCollectionType>,std::equal_to<enum SystemSettings::Personalization::ThemeCollectionType>>,std::allocator<enum SystemSettings::Personalization::ThemeCollectionType>,0>>::emplace<enum SystemSettings::Personalization::ThemeCollectionType &>(
        float *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  __int64 appended; // r15
  size_t size_of; // rax
  _DWORD *v8; // rbx
  __int64 v9; // rdx
  float v10; // xmm0_4
  __int64 v11; // rcx
  float v12; // xmm1_4
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r9
  _QWORD *v21; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v22; // [rsp+28h] [rbp-30h]
  _OWORD v23[2]; // [rsp+30h] [rbp-28h] BYREF

  appended = std::_Fnv1a_append_bytes((__int64)a1, a3, 4uLL);
  std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::_Find_last<unsigned int>(
    a1,
    v23,
    a3,
    appended);
  if ( !*((_QWORD *)&v23[0] + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("unordered_map/set too long");
    v21 = a1 + 2;
    size_of = std::_Get_size_of_n<24>(1uLL);
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v22 = v8;
    v8[4] = *(_DWORD *)a3;
    v9 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v9 < 0 )
      v10 = (float)(v9 & 1 | (unsigned int)((unsigned __int64)v9 >> 1))
          + (float)(v9 & 1 | (unsigned int)((unsigned __int64)v9 >> 1));
    else
      v10 = (float)(int)v9;
    v11 = *((_QWORD *)a1 + 7);
    if ( v11 < 0 )
    {
      v13 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v11 >> 1);
      v12 = (float)(int)v13 + (float)(int)v13;
    }
    else
    {
      v12 = (float)(int)v11;
    }
    if ( (float)(v10 / v12) > *a1 )
    {
      v14 = std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v9);
      std::_Hash<std::_Uset_traits<enum SystemSettings::Personalization::ThemeCollectionType,std::_Uhash_compare<enum SystemSettings::Personalization::ThemeCollectionType,std::hash<enum SystemSettings::Personalization::ThemeCollectionType>,std::equal_to<enum SystemSettings::Personalization::ThemeCollectionType>>,std::allocator<enum SystemSettings::Personalization::ThemeCollectionType>,0>>::_Forced_rehash(
        a1,
        v14);
      v23[0] = *(_OWORD *)std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::_Find_last<unsigned int>(
                            a1,
                            v23,
                            v8 + 4,
                            appended);
    }
    v22 = 0LL;
    v15 = *(_QWORD *)&v23[0];
    v16 = *(_QWORD **)(*(_QWORD *)&v23[0] + 8LL);
    ++*((_QWORD *)a1 + 2);
    *(_QWORD *)v8 = v15;
    *((_QWORD *)v8 + 1) = v16;
    *v16 = v8;
    *(_QWORD *)(v15 + 8) = v8;
    v17 = 2 * (appended & *((_QWORD *)a1 + 6));
    v18 = *((_QWORD *)a1 + 3);
    v19 = *(_QWORD *)(v18 + 16 * (appended & *((_QWORD *)a1 + 6)));
    if ( v19 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v18 + 16 * (appended & *((_QWORD *)a1 + 6))) = v8;
LABEL_18:
      *(_QWORD *)(v18 + 8 * v17 + 8) = v8;
      goto LABEL_19;
    }
    if ( v19 == v15 )
    {
      *(_QWORD *)(v18 + 16 * (appended & *((_QWORD *)a1 + 6))) = v8;
    }
    else if ( *(_QWORD **)(v18 + 16 * (appended & *((_QWORD *)a1 + 6)) + 8) == v16 )
    {
      goto LABEL_18;
    }
LABEL_19:
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 1;
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>((__int64)&v21);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v23[0] + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
