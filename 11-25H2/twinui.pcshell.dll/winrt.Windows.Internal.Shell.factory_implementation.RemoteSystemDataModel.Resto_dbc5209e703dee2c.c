/*
 * XREFs of ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 * Callers:
 *     ?RecoverRemoteSessionsData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@URemoteSystem@RemoteSystemData@@@std@@@std@@YAXPEAURemoteSystem@RemoteSystemData@@QEAU12@AEAV?$allocator@URemoteSystem@RemoteSystemData@@@0@@Z
 *     ??$_Emplace_reallocate@AEAURemoteSystem@RemoteSystemData@@@?$vector@URemoteSystem@RemoteSystemData@@V?$allocator@URemoteSystem@RemoteSystemData@@@std@@@std@@AEAAPEAURemoteSystem@RemoteSystemData@@QEAU23@AEAU23@@Z
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z
 *     ??$construct@URemoteSystem@RemoteSystemData@@AEAU12@@?$_Default_allocator_traits@V?$allocator@URemoteSystem@RemoteSystemData@@@std@@@std@@SAXAEAV?$allocator@URemoteSystem@RemoteSystemData@@@1@QEAURemoteSystem@RemoteSystemData@@AEAU34@@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DeleteWindow@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@AEBUhstring@6@@Z
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_KAEBUhstring@param@3@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?TryGetProviderServicesForAppWindow@RemoteSystemServiceBroker@implementation@Shell@Internal@Windows@winrt@@SA?AUIRemoteSystemServicesExtension@RemoteSystems@3456@AEBUWindowId@UI@56@@Z
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 *     _lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()
 */

// Hidden C++ exception states: #wind=6
char __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnLocal(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        const struct winrt::hstring *a2,
        volatile signed __int32 *a3)
{
  volatile signed __int32 *v3; // rdi
  char v5; // si
  _BYTE *v6; // r12
  unsigned int v7; // r15d
  _BYTE *v8; // r14
  __int64 v9; // rbx
  winrt *ProviderServicesForAppWindow; // rax
  bool v11; // di
  bool is_running; // al
  __int64 v13; // rcx
  __int64 v14; // r9
  volatile signed __int32 **v15; // rdi
  __int64 v16; // r9
  __int64 v17; // r12
  __int64 *v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rbx
  void *v22; // rbx
  __int64 v24; // [rsp+28h] [rbp-A9h] BYREF
  __int128 v25; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v26; // [rsp+40h] [rbp-91h]
  void *Src[2]; // [rsp+48h] [rbp-89h] BYREF
  __int128 v28; // [rsp+58h] [rbp-79h] BYREF
  _BYTE *v29; // [rsp+68h] [rbp-69h]
  void (__fastcall ***v30)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp-61h] BYREF
  volatile signed __int32 *v31[4]; // [rsp+78h] [rbp-59h] BYREF
  _BYTE v32[56]; // [rsp+98h] [rbp-39h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-1h] BYREF
  __int64 v34[10]; // [rsp+D8h] [rbp+7h] BYREF
  volatile signed __int32 *v36; // [rsp+148h] [rbp+77h] BYREF
  char v37; // [rsp+150h] [rbp+7Fh]

  v36 = a3;
  v3 = a3;
  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>>((struct wil::details::IFailureCallback *)v32);
  v5 = 0;
  v37 = 0;
  v28 = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  v7 = 0;
  v8 = 0LL;
  while ( v7 < (unsigned __int64)((__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 3) )
  {
    v9 = *(_QWORD *)(*(_QWORD *)v3 + 8LL * v7);
    v24 = v9;
    v30 = 0LL;
    ProviderServicesForAppWindow = winrt::Windows::Internal::Shell::implementation::RemoteSystemServiceBroker::TryGetProviderServicesForAppWindow(
                                     (winrt *)Src,
                                     &v24);
    v11 = winrt::Windows::Foundation::operator!=(
            (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))ProviderServicesForAppWindow,
            &v30);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)Src);
    if ( v11 )
    {
      v37 = 1;
      if ( v8 == v6 )
      {
        std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((const void **)&v28, v8, &v24);
        v6 = v29;
        v8 = (_BYTE *)*((_QWORD *)&v28 + 1);
      }
      else
      {
        *(_QWORD *)v8 = v9;
        v8 += 8;
        *((_QWORD *)&v28 + 1) = v8;
      }
    }
    else
    {
      winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::DeleteWindow(
        *((winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper **)this + 4),
        (const struct winrt::Windows::UI::WindowId *)&v24,
        a2);
    }
    ++v7;
    v3 = v36;
  }
  is_running = tip2::details::shared_data<1,0,0>::is_running(v33 + 8);
  v15 = (volatile signed __int32 **)v28;
  if ( is_running )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(
      (__int64 *)&v36,
      &v33);
    winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)a2, Src);
    std::wstring::assign((void **)(v16 + 272), Src[0], (unsigned __int64)Src[1]);
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(&v36);
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(
      (__int64 *)&v36,
      &v33);
    *((_QWORD *)v36 + 42) = (v8 - (_BYTE *)v15) >> 3;
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(&v36);
  }
  if ( v37 )
  {
    v25 = 0LL;
    v17 = 0LL;
    v26 = 0LL;
    v18 = (__int64 *)v15;
    if ( v15 != (volatile signed __int32 **)v8 )
    {
      v19 = *((_QWORD *)&v25 + 1);
      do
      {
        v36 = (volatile signed __int32 *)*v18;
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetDataFromFileMappings(
          (__int64)this,
          (__int64)v31,
          (__int64 *)&v36);
        winrt::hstring::operator=(v31, (__int64 *)a2);
        if ( v19 == v17 )
        {
          std::vector<RemoteSystemData::RemoteSystem>::_Emplace_reallocate<RemoteSystemData::RemoteSystem &>(
            (__int64 *)&v25,
            v19,
            (__int64)v31);
          v17 = v26;
          v19 = *((_QWORD *)&v25 + 1);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<RemoteSystemData::RemoteSystem>>::construct<RemoteSystemData::RemoteSystem,RemoteSystemData::RemoteSystem &>(
            v20,
            v19,
            (__int64)v31);
          v19 += 32LL;
          *((_QWORD *)&v25 + 1) = v19;
        }
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)Src, (RTL_SRWLOCK *)this + 16);
        v34[0] = *(_QWORD *)a2;
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
          (__int64 **)this + 19,
          v18,
          v34);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)Src);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v31);
        ++v18;
      }
      while ( v18 != (__int64 *)v8 );
      v15 = (volatile signed __int32 **)v28;
    }
    lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()(v13, (__int64)v31, (unsigned __int64 *)&v25, v14);
    v21 = 0LL;
    while ( v15 != (volatile signed __int32 **)v8 )
    {
      v36 = *v15;
      winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UpdateModifiedPropertiesAndNotify(
        (RTL_SRWLOCK *)this,
        (const struct winrt::Windows::UI::WindowId *)&v36,
        (const struct RemoteSystemData::RemoteSystem *)v31,
        1);
      ++v21;
      ++v15;
    }
    if ( tip2::details::shared_data<1,0,0>::is_running(v33 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(
        (__int64 *)&v36,
        &v33);
      *((_QWORD *)v36 + 43) = v21;
      tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(&v36);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v31);
    v22 = (void *)v25;
    if ( (_QWORD)v25 )
    {
      std::_Destroy_range<std::allocator<RemoteSystemData::RemoteSystem>>(
        (volatile signed __int32 **)v25,
        *((volatile signed __int32 ***)&v25 + 1));
      std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)((v26 - (_QWORD)v22) & 0xFFFFFFFFFFFFFFE0uLL));
    }
    v5 = v37;
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)&v28);
  tip2::test_watcher<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_watcher<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>((__int64)v32);
  return v5;
}
