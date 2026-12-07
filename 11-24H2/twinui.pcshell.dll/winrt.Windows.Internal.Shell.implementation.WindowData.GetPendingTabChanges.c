/*
 * XREFs of ?GetPendingTabChanges@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXAEAV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@0@Z
 * Callers:
 *     ?OnTabsChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelTabsChangedEventArgs@38456@@Z
 *     ?UpdateTabsForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUguid@winrt@@@?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@AEAAPEAUguid@winrt@@QEAU23@AEBU23@@Z
 *     ??$emplace@AEBUguid@winrt@@@?$_Hash@V?$_Uset_traits@Uguid@winrt@@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@Uguid@winrt@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@Uguid@winrt@@@std@@@std@@@std@@_N@1@AEBUguid@winrt@@@Z
 *     ??0?$unordered_set@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@V?$allocator@Uguid@winrt@@@4@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Uset_traits@Uguid@winrt@@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@Uguid@winrt@@@4@$0A@@std@@@std@@QEAA@XZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::GetPendingTabChanges(
        PSRWLOCK SRWLock,
        __int64 a2,
        __int64 a3)
{
  unsigned int v6; // edi
  int NetworkConnectivityLevel; // r15d
  signed int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned __int64 i; // rdx
  __int64 v12; // rdx
  _QWORD *Ptr; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  _QWORD *v18; // rbx
  _QWORD *v19; // r9
  _OWORD *v20; // r8
  __int64 v21; // rcx
  unsigned __int64 j; // rdx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // r10
  __int64 v26; // rax
  _QWORD *v27; // rax
  char *v28; // rdx
  char *v29; // rdx
  __int64 v30; // [rsp+20h] [rbp-79h] BYREF
  __int64 v31[2]; // [rsp+28h] [rbp-71h] BYREF
  unsigned int v32; // [rsp+38h] [rbp-61h] BYREF
  __int128 v33; // [rsp+40h] [rbp-59h]
  __int64 v34; // [rsp+50h] [rbp-49h] BYREF
  _QWORD *v35; // [rsp+58h] [rbp-41h]
  __int64 v36; // [rsp+68h] [rbp-31h]
  __int64 v37; // [rsp+80h] [rbp-19h]
  char v38[16]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v39; // [rsp+A0h] [rbp+7h] BYREF

  AcquireSRWLockExclusive(SRWLock);
  v31[1] = (__int64)SRWLock;
  std::unordered_set<winrt::guid>::unordered_set<winrt::guid>((__int64)&v34);
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
    (__int64 *)&SRWLock[2],
    &v30);
  v6 = 0;
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v30);
  while ( v6 != NetworkConnectivityLevel )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::GetAt(
      &v30,
      (winrt *)v31,
      v6);
    v39 = 0LL;
    v32 = 0;
    v33 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v31[0] + 48LL))(v31[0], &v39);
    if ( v8 < 0 )
    {
      winrt::throw_hresult(v8, &v32, v9);
    }
    v10 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 0x10; ++i )
    {
      v10 = 0x100000001B3LL * (*((unsigned __int8 *)&v39 + i) ^ (unsigned __int64)v10);
    }
    v12 = 2 * (v10 & (__int64)SRWLock[17].Ptr);
    Ptr = SRWLock[14].Ptr;
    v14 = (_QWORD *)Ptr[v12 + 1];
    if ( v14 == SRWLock[12].Ptr )
    {
LABEL_12:
      v14 = 0LL;
    }
    else
    {
      v15 = (_QWORD *)Ptr[v12];
      while ( 1 )
      {
        v16 = v39 - v14[2];
        if ( (_QWORD)v39 == v14[2] )
        {
          v16 = *((_QWORD *)&v39 + 1) - v14[3];
        }
        if ( !v16 )
        {
          break;
        }
        if ( v14 == v15 )
        {
          goto LABEL_12;
        }
        v14 = (_QWORD *)v14[1];
      }
    }
    if ( !v14 )
    {
      v14 = SRWLock[12].Ptr;
    }
    if ( v14 == SRWLock[12].Ptr )
    {
      v28 = *(char **)(a2 + 8);
      if ( v28 == *(char **)(a2 + 16) )
      {
        std::vector<winrt::guid>::_Emplace_reallocate<winrt::guid const &>(a2, v28, &v39);
      }
      else
      {
        *(_OWORD *)v28 = v39;
        *(_QWORD *)(a2 + 8) += 16LL;
      }
    }
    std::_Hash<std::_Uset_traits<winrt::guid,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<winrt::guid>,0>>::emplace<winrt::guid const &>(
      &v34,
      (__int64)v38,
      &v39);
    if ( v31[0] )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v31);
    }
    ++v6;
  }
  if ( v30 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v30);
  }
  v17 = SRWLock[12].Ptr;
  v18 = (_QWORD *)*v17;
  v19 = v35;
  while ( v18 != v17 )
  {
    v20 = v18 + 2;
    v21 = 0xCBF29CE484222325uLL;
    for ( j = 0LL; j < 0x10; ++j )
    {
      v21 = 0x100000001B3LL * (*((unsigned __int8 *)v20 + j) ^ (unsigned __int64)v21);
    }
    v23 = 2 * (v21 & v37);
    v24 = *(_QWORD **)(v36 + 16 * (v21 & v37) + 8);
    if ( v24 == v19 )
    {
LABEL_31:
      v24 = 0LL;
    }
    else
    {
      v25 = *(_QWORD **)(v36 + 8 * v23);
      while ( 1 )
      {
        v26 = *(_QWORD *)v20 - v24[2];
        if ( *(_QWORD *)v20 == v24[2] )
        {
          v26 = v18[3] - v24[3];
        }
        if ( !v26 )
        {
          break;
        }
        if ( v24 == v25 )
        {
          goto LABEL_31;
        }
        v24 = (_QWORD *)v24[1];
      }
    }
    v27 = v19;
    if ( v24 )
    {
      v27 = v24;
    }
    if ( v27 == v19 )
    {
      v29 = *(char **)(a3 + 8);
      if ( v29 == *(char **)(a3 + 16) )
      {
        std::vector<winrt::guid>::_Emplace_reallocate<winrt::guid const &>(a3, v29, v20);
      }
      else
      {
        *(_OWORD *)v29 = *v20;
        *(_QWORD *)(a3 + 8) += 16LL;
      }
      v19 = v35;
    }
    v18 = (_QWORD *)*v18;
  }
  std::_Hash<std::_Uset_traits<winrt::guid,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<winrt::guid>,0>>::~_Hash<std::_Uset_traits<winrt::guid,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<winrt::guid>,0>>((__int64)&v34);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}
