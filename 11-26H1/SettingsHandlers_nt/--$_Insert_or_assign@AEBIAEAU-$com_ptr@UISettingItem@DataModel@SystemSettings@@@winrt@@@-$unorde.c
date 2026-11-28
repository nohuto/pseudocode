/*
 * XREFs of ??$_Insert_or_assign@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$unordered_map@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@U?$hash@I@std@@U?$equal_to@I@4@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@std@@@std@@_N@1@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z @ 0x18014C61C
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801580D0 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x180023BC8 (-_Desired_grow_bucket_count@-$_Hash@V-$_Uset_traits@PEAVCCallback@-$CSingletonHelper@UIMENotific.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180023C8C (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_last@I@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@1@AEBI_K@Z @ 0x18010B330 (--$_Find_last@I@-$_Hash@V-$_Umap_traits@IU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@win.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180154EE0 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBIU-$com_ptr@UISettingItem@Dat.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@IEAAX_K@Z @ 0x18016ECE0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@IU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@win.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801734D4 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::unordered_map<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Insert_or_assign<unsigned int const &,winrt::com_ptr<SystemSettings::DataModel::ISettingItem> &>(
        float *a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 *a4)
{
  __int64 appended; // r12
  __int64 v9; // rbp
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 *v12; // rbx
  __int64 v13; // rdx
  float v14; // xmm0_4
  __int64 v15; // rcx
  float v16; // xmm1_4
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 **v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r9
  _QWORD *v25; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v26; // [rsp+28h] [rbp-40h]
  __int128 v27; // [rsp+30h] [rbp-38h] BYREF

  appended = std::_Fnv1a_append_bytes((__int64)a1, a3, 4uLL);
  std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::_Find_last<unsigned int>(
    a1,
    &v27,
    a3,
    appended);
  v9 = *((_QWORD *)&v27 + 1);
  if ( !*((_QWORD *)&v27 + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    v25 = a1 + 2;
    v12 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits>(0x20uLL);
    v26 = v12;
    *((_DWORD *)v12 + 4) = *(_DWORD *)a3;
    v12[3] = *a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12 + 3);
    v13 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v13 < 0 )
      v14 = (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1))
          + (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1));
    else
      v14 = (float)(int)v13;
    v15 = *((_QWORD *)a1 + 7);
    if ( v15 < 0 )
    {
      v17 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v15 >> 1);
      v16 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v16 = (float)(int)v15;
    }
    if ( (float)(v14 / v16) > *a1 )
    {
      v18 = std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback *>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v13);
      std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::_Forced_rehash(
        a1,
        v18);
      v27 = *(_OWORD *)std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::_Find_last<unsigned int>(
                         a1,
                         &v27,
                         (_DWORD *)v12 + 4,
                         appended);
    }
    v26 = 0LL;
    v19 = v27;
    v20 = *(__int64 ***)(v27 + 8);
    ++*((_QWORD *)a1 + 2);
    *v12 = v19;
    v12[1] = (__int64)v20;
    *v20 = v12;
    *(_QWORD *)(v19 + 8) = v12;
    v21 = 2 * (appended & *((_QWORD *)a1 + 6));
    v22 = *((_QWORD *)a1 + 3);
    v23 = *(_QWORD *)(v22 + 16 * (appended & *((_QWORD *)a1 + 6)));
    if ( v23 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v22 + 16 * (appended & *((_QWORD *)a1 + 6))) = v12;
LABEL_22:
      *(_QWORD *)(v22 + 8 * v21 + 8) = v12;
      goto LABEL_23;
    }
    if ( v23 == v19 )
    {
      *(_QWORD *)(v22 + 16 * (appended & *((_QWORD *)a1 + 6))) = v12;
    }
    else if ( *(__int64 ***)(v22 + 16 * (appended & *((_QWORD *)a1 + 6)) + 8) == v20 )
    {
      goto LABEL_22;
    }
LABEL_23:
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>,void *>>>(&v25);
    return a2;
  }
  v10 = (_QWORD *)(*((_QWORD *)&v27 + 1) + 24LL);
  v11 = *a4;
  if ( *(_QWORD *)(*((_QWORD *)&v27 + 1) + 24LL) != *a4 )
  {
    if ( *v10 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(*((_QWORD *)&v27 + 1) + 24LL);
    *v10 = v11;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(v9 + 24));
  }
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
