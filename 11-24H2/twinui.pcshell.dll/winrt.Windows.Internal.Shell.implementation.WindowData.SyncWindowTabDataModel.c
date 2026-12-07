/*
 * XREFs of ?SyncWindowTabDataModel@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA_KW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callers:
 *     ?UpdateTabsForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 *     _lambda_8fbe8e0abb0a778915de0e91094d34a1_::operator()_std::pair_unsigned___int64_const__unsigned___int64__&_
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBUguid@winrt@@@?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@AEAAPEAUguid@winrt@@QEAU23@AEBU23@@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@Uguid@winrt@@PEAX@std@@@std@@@?$_List_node@Uguid@winrt@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@Uguid@winrt@@PEAX@std@@@1@PEAU01@@Z
 *     ??0?$unordered_set@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@V?$allocator@Uguid@winrt@@@4@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Uset_traits@Uguid@winrt@@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@Uguid@winrt@@@4@$0A@@std@@@std@@QEAA@XZ
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@std@@@4@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@Uguid@winrt@@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@Uguid@winrt@@@4@$0A@@std@@@std@@IEAAX_K@Z
 *     ?ActivateTabUnderLock@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXUguid@6@@Z
 *     ?AddTab@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RemoveTab@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXUguid@6@@Z
 *     ?SyncTabProxyWindows@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
PVOID __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::SyncWindowTabDataModel(
        __int64 a1,
        int a2,
        __int64 a3)
{
  int v4; // r15d
  char *v5; // rsi
  unsigned int v6; // r14d
  int NetworkConnectivityLevel; // eax
  char v8; // r12
  signed int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 i; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r9
  __int64 v17; // r10
  _QWORD *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdi
  unsigned __int64 j; // rcx
  _QWORD *v22; // rbx
  _QWORD **v23; // r15
  __int64 v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rdi
  _QWORD *v27; // rbx
  char *v28; // r14
  _OWORD *v29; // r8
  __int64 v30; // rdx
  unsigned __int64 k; // rcx
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  __int64 v34; // rax
  _QWORD **v35; // rax
  void *v36; // rdi
  __int128 *v37; // rbx
  PSRWLOCK m; // r13
  __int64 v39; // rcx
  _OWORD *v41; // r14
  __int64 v42; // r8
  unsigned __int64 v43; // rdx
  float v44; // xmm0_4
  float v45; // xmm1_4
  _QWORD *v46; // rcx
  __int64 v47; // rdi
  _QWORD *v48; // rax
  _QWORD **v49; // rdx
  __int64 v50; // r9
  __int64 v51; // rbx
  _QWORD *v52; // r14
  signed int v53; // eax
  __int64 v54; // r8
  __int64 v55; // rax
  signed int v56; // eax
  __int64 v57; // r8
  PVOID Ptr; // r14
  unsigned __int64 v59; // rax
  _QWORD *v60; // rax
  __int64 v61; // rcx
  int v62; // [rsp+20h] [rbp-E0h]
  int v63; // [rsp+24h] [rbp-DCh]
  __int64 v64; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v65; // [rsp+30h] [rbp-D0h]
  __int64 *v66; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v67; // [rsp+40h] [rbp-C0h] BYREF
  int v68; // [rsp+50h] [rbp-B0h]
  __int64 v69; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD **v70; // [rsp+68h] [rbp-98h] BYREF
  __int64 v71; // [rsp+70h] [rbp-90h]
  _QWORD *v72; // [rsp+78h] [rbp-88h]
  __int128 v73; // [rsp+80h] [rbp-80h]
  __int64 v74; // [rsp+90h] [rbp-70h]
  __int64 v75; // [rsp+98h] [rbp-68h]
  PSRWLOCK SRWLock; // [rsp+A0h] [rbp-60h]
  unsigned int v77; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v78; // [rsp+B0h] [rbp-50h]
  __int128 v79; // [rsp+C0h] [rbp-40h] BYREF
  char *v80; // [rsp+D0h] [rbp-30h]
  __int64 v81; // [rsp+D8h] [rbp-28h]
  __int64 v82; // [rsp+E0h] [rbp-20h]
  __int128 v83; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v84; // [rsp+100h] [rbp+0h] BYREF

  v81 = a3;
  v68 = a2;
  SRWLock = (PSRWLOCK)a1;
  v4 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)a1);
  v82 = a1;
  std::unordered_set<winrt::guid>::unordered_set<winrt::guid>((__int64)&v69);
  v79 = 0LL;
  v5 = 0LL;
  v80 = 0LL;
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
    (__int64 *)(a1 + 16),
    &v64);
  v6 = 0;
  v65 = 0;
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v64);
  v63 = NetworkConnectivityLevel;
  v8 = 1;
  while ( v6 != NetworkConnectivityLevel )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::GetAt(
      &v64,
      (winrt *)&v66,
      v6);
    v62 = v4 | 4;
    v84 = 0LL;
    v77 = 0;
    v78 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(*v66 + 48))(v66, &v84);
    if ( v9 < 0 )
    {
      winrt::throw_hresult(v9, &v77, v10);
    }
    v11 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 0x10; ++i )
    {
      v11 = 0x100000001B3LL * (*((unsigned __int8 *)&v84 + i) ^ (unsigned __int64)v11);
    }
    v13 = 2 * (v11 & *(_QWORD *)(a1 + 136));
    v14 = *(_QWORD *)(a1 + 112);
    v15 = *(_QWORD **)(v14 + 8 * v13 + 8);
    v16 = *((_QWORD *)&v84 + 1);
    v17 = v84;
    if ( v15 == *(_QWORD **)(a1 + 96) )
    {
LABEL_12:
      v15 = 0LL;
    }
    else
    {
      v18 = *(_QWORD **)(v14 + 8 * v13);
      while ( 1 )
      {
        v19 = v84 - v15[2];
        if ( (_QWORD)v84 == v15[2] )
        {
          v19 = *((_QWORD *)&v84 + 1) - v15[3];
        }
        if ( !v19 )
        {
          break;
        }
        if ( v15 == v18 )
        {
          goto LABEL_12;
        }
        v15 = (_QWORD *)v15[1];
      }
    }
    if ( !v15 )
    {
      v15 = *(_QWORD **)(a1 + 96);
    }
    if ( v15 == *(_QWORD **)(a1 + 96) )
    {
      winrt::Windows::Internal::Shell::implementation::WindowData::AddTab(
        (winrt::Windows::Internal::Shell::implementation::WindowData *)a1,
        &v66);
      v16 = *((_QWORD *)&v84 + 1);
      v17 = v84;
    }
    v20 = 0xCBF29CE484222325uLL;
    for ( j = 0LL; j < 0x10; ++j )
    {
      v20 = 0x100000001B3LL * (*((unsigned __int8 *)&v84 + j) ^ (unsigned __int64)v20);
    }
    v22 = (_QWORD *)v72[2 * (v74 & v20) + 1];
    v23 = v70;
    if ( v22 == v70 )
    {
      v22 = v70;
LABEL_56:
      if ( v71 == 0x7FFFFFFFFFFFFFFLL )
      {
        std::_Xlength_error((__int64)"unordered_map/set too long");
      }
      v83 = (unsigned __int64)&v70;
      v41 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
      *((_QWORD *)&v83 + 1) = v41;
      v41[1] = v84;
      v42 = v71;
      v43 = v71 + 1;
      if ( v71 + 1 < 0 )
      {
        v44 = (float)(int)(v43 & 1 | (v43 >> 1)) + (float)(int)(v43 & 1 | (v43 >> 1));
      }
      else
      {
        v44 = (float)(int)v43;
      }
      if ( v75 < 0 )
      {
        v45 = (float)(v75 & 1 | (unsigned int)((unsigned __int64)v75 >> 1))
            + (float)(v75 & 1 | (unsigned int)((unsigned __int64)v75 >> 1));
      }
      else
      {
        v45 = (float)(int)v75;
      }
      if ( (float)(v44 / v45) > *(float *)&v69 )
      {
        v59 = std::_Hash<std::_Umap_traits<winrt::hstring,std::unordered_set<unsigned int>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::unordered_set<unsigned int>>>,0>>::_Desired_grow_bucket_count(
                (__int64)&v69,
                v43);
        std::_Hash<std::_Uset_traits<winrt::guid,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<winrt::guid>,0>>::_Forced_rehash(
          &v69,
          v59);
        v60 = (_QWORD *)v72[2 * (v74 & v20) + 1];
        v22 = v70;
        if ( v60 == v70 )
        {
          *((_QWORD *)&v67 + 1) = 0LL;
LABEL_90:
          *(_QWORD *)&v67 = v22;
        }
        else
        {
          while ( 1 )
          {
            v22 = v60;
            v61 = *((_QWORD *)v41 + 2) - v60[2];
            if ( !v61 )
            {
              v61 = *((_QWORD *)v41 + 3) - v60[3];
            }
            if ( !v61 )
            {
              v22 = (_QWORD *)*v60;
              *((_QWORD *)&v67 + 1) = v60;
              goto LABEL_90;
            }
            if ( v60 == (_QWORD *)v72[2 * (v74 & v20)] )
            {
              break;
            }
            v60 = (_QWORD *)v60[1];
          }
          v67 = (unsigned __int64)v60;
        }
        v42 = v71;
        v23 = (_QWORD **)v67;
      }
      *((_QWORD *)&v83 + 1) = 0LL;
      v46 = (_QWORD *)v22[1];
      v71 = v42 + 1;
      *(_QWORD *)v41 = v23;
      *((_QWORD *)v41 + 1) = v46;
      *v46 = v41;
      v22[1] = v41;
      v47 = 2 * (v74 & v20);
      v48 = v72;
      v49 = (_QWORD **)v72[v47];
      if ( v49 == v70 )
      {
        v72[v47] = v41;
        goto LABEL_64;
      }
      if ( v49 == v23 )
      {
        v72[v47] = v41;
      }
      else if ( (_QWORD *)v72[v47 + 1] == v46 )
      {
LABEL_64:
        v48[v47 + 1] = v41;
      }
      v6 = v65;
      goto LABEL_27;
    }
    while ( 1 )
    {
      v24 = v17 - v22[2];
      if ( v17 == v22[2] )
      {
        v24 = v16 - v22[3];
      }
      if ( !v24 )
      {
        break;
      }
      if ( v22 == (_QWORD *)v72[2 * (v74 & v20)] )
      {
        v23 = (_QWORD **)v22;
        v25 = 0LL;
        goto LABEL_26;
      }
      v22 = (_QWORD *)v22[1];
    }
    v23 = (_QWORD **)*v22;
    v25 = v22;
    v22 = (_QWORD *)*v22;
LABEL_26:
    if ( !v25 )
    {
      goto LABEL_56;
    }
LABEL_27:
    if ( v66 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v66);
    }
    v65 = ++v6;
    v4 = v62;
    NetworkConnectivityLevel = v63;
  }
  if ( v64 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v64);
  }
  v26 = *(_QWORD **)(a1 + 96);
  v27 = (_QWORD *)*v26;
  v28 = (char *)*((_QWORD *)&v79 + 1);
  while ( v27 != v26 )
  {
    v29 = v27 + 2;
    v30 = 0xCBF29CE484222325uLL;
    for ( k = 0LL; k < 0x10; ++k )
    {
      v30 = 0x100000001B3LL * (*((unsigned __int8 *)v29 + k) ^ (unsigned __int64)v30);
    }
    v32 = 2 * (v74 & v30);
    v33 = (_QWORD *)v72[v32 + 1];
    if ( v33 == v70 )
    {
LABEL_41:
      v33 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v34 = *(_QWORD *)v29 - v33[2];
        if ( *(_QWORD *)v29 == v33[2] )
        {
          v34 = v27[3] - v33[3];
        }
        if ( !v34 )
        {
          break;
        }
        if ( v33 == (_QWORD *)v72[v32] )
        {
          goto LABEL_41;
        }
        v33 = (_QWORD *)v33[1];
      }
    }
    v35 = v70;
    if ( v33 )
    {
      v35 = (_QWORD **)v33;
    }
    if ( v35 == v70 )
    {
      if ( v28 == v5 )
      {
        std::vector<winrt::guid>::_Emplace_reallocate<winrt::guid const &>((__int64)&v79, v28, v29);
        v5 = v80;
        v28 = (char *)*((_QWORD *)&v79 + 1);
      }
      else
      {
        *(_OWORD *)v28 = *v29;
        v28 += 16;
        *((_QWORD *)&v79 + 1) = v28;
      }
    }
    v27 = (_QWORD *)*v27;
  }
  v36 = (void *)v79;
  v37 = (__int128 *)v79;
  for ( m = SRWLock; v37 != (__int128 *)v28; ++v37 )
  {
    v83 = *v37;
    winrt::Windows::Internal::Shell::implementation::WindowData::RemoveTab(m, &v83);
  }
  if ( m[23].Ptr )
  {
    winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
      (__int64 *)&m[2],
      &v64);
    SRWLock = 0LL;
    v51 = v64;
    if ( !v64 )
    {
      goto LABEL_74;
    }
    v52 = (_QWORD *)*((_QWORD *)m[20].Ptr + ((__int64)m[22].Ptr & ((__int64)m[21].Ptr - 1)));
    v83 = 0LL;
    v77 = 0;
    v78 = 0LL;
    v53 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v64 + 48LL))(v64, &v83);
    if ( v53 < 0 )
    {
      winrt::throw_hresult(v53, &v77, v54);
    }
    v55 = v83 - *v52;
    if ( (_QWORD)v83 == *v52 )
    {
      v55 = *((_QWORD *)&v83 + 1) - v52[1];
    }
    if ( !v55 )
    {
LABEL_74:
      v8 = 0;
    }
    if ( v8 )
    {
      v83 = 0LL;
      v77 = 0;
      v78 = 0LL;
      v56 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v51 + 48LL))(v51, &v83);
      if ( v56 < 0 )
      {
        winrt::throw_hresult(v56, &v77, v57);
      }
      v67 = v83;
      winrt::Windows::Internal::Shell::implementation::WindowData::ActivateTabUnderLock(m, &v67);
    }
    winrt::Windows::Internal::Shell::implementation::WindowData::SyncTabProxyWindows((__int64)m, v68, v81, v50);
    Ptr = m[13].Ptr;
    if ( v51 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v64);
    }
    if ( v36 )
    {
      std::_Deallocate<16,0>(v36, (const struct std::nothrow_t *)((v5 - (_BYTE *)v36) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    std::_Hash<std::_Uset_traits<winrt::guid,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<winrt::guid>,0>>::~_Hash<std::_Uset_traits<winrt::guid,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<winrt::guid>,0>>((__int64)&v69);
    ReleaseSRWLockExclusive(m);
    return Ptr;
  }
  else
  {
    if ( v36 )
    {
      std::_Deallocate<16,0>(v36, (const struct std::nothrow_t *)((v5 - (_BYTE *)v36) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    v39 = (__int64)v72;
    if ( v72 )
    {
      std::_Deallocate<16,0>(
        v72,
        (const struct std::nothrow_t *)((*((_QWORD *)&v73 + 1) - (_QWORD)v72) & 0xFFFFFFFFFFFFFFF8uLL));
      v72 = 0LL;
      v73 = 0LL;
    }
    std::_List_node<winrt::guid,void *>::_Free_non_head<std::allocator<std::_List_node<winrt::guid,void *>>>(v39, v70);
    std::_Deallocate<16,0>(v70, (const struct std::nothrow_t *)0x20);
    ReleaseSRWLockExclusive(m);
    return 0LL;
  }
}
