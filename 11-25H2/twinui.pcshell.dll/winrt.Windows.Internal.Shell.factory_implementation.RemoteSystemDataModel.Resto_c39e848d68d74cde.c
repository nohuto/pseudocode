/*
 * XREFs of ?RestoreRemoteSystemsDataAndNotifyOnRemote@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@AEBV?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@Z
 * Callers:
 *     ?RecoverRemoteSessionsData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAIAEBI@Z
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@1@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?DeleteProcessId@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 *     ?TryGetHostServicesForAppProcess@RemoteSystemServiceBroker@implementation@Shell@Internal@Windows@winrt@@SA?AUIRemoteSystemServicesExtension@RemoteSystems@3456@AEBI@Z
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnRemote(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper **this,
        const struct winrt::hstring *a2,
        __int64 a3)
{
  RTL_SRWLOCK *v3; // rsi
  unsigned int *v5; // r14
  unsigned int *v6; // rdi
  unsigned int *v7; // rbx
  unsigned int *v8; // r15
  unsigned int *v9; // r12
  winrt *HostServicesForAppProcess; // rax
  bool v11; // si
  bool v12; // al
  unsigned int *v13; // rdi
  __int64 v14; // r9
  __int64 v15; // rsi
  unsigned int *i; // rbx
  void *Src[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned int *v19; // [rsp+40h] [rbp-10h]
  void (__fastcall ***v21)(_QWORD, __int64 *, __int64 *); // [rsp+A0h] [rbp+50h] BYREF
  volatile signed __int32 *v22; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (RTL_SRWLOCK *)a2;
  v18 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  v6 = *(unsigned int **)(a3 + 8);
  v7 = *(unsigned int **)v6;
  v8 = 0LL;
  while ( v7 != v6 )
  {
    v9 = v7 + 4;
    v21 = 0LL;
    HostServicesForAppProcess = winrt::Windows::Internal::Shell::implementation::RemoteSystemServiceBroker::TryGetHostServicesForAppProcess(
                                  (winrt *)&v22,
                                  v7 + 4);
    v11 = winrt::Windows::Foundation::operator!=(
            (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))HostServicesForAppProcess,
            &v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
    if ( v11 )
    {
      if ( v8 == v5 )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>((const void **)&v18, v8, v7 + 4);
        v5 = v19;
        v8 = (unsigned int *)*((_QWORD *)&v18 + 1);
      }
      else
      {
        *v8++ = *v9;
        *((_QWORD *)&v18 + 1) = v8;
      }
      v3 = (RTL_SRWLOCK *)a2;
    }
    else
    {
      v3 = (RTL_SRWLOCK *)a2;
      winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::DeleteProcessId(this[4], *v9, a2);
    }
    v7 = *(unsigned int **)v7;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>>((volatile signed __int32 **)&v21);
  v12 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v21);
  v13 = (unsigned int *)v18;
  if ( v12 )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::operator->(
                  (volatile signed __int32 **)&v21,
                  (__int64 *)&v22)
             + 368) = 0;
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(&v22);
    tip2::tip_test<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::operator->(
      (volatile signed __int32 **)&v21,
      (__int64 *)&v22);
    winrt::hstring::operator std::basic_string_view<unsigned short>(v3, (HSTRING_HEADER *)Src);
    std::wstring::assign((void **)(v14 + 272), Src[0], (unsigned __int64)Src[1]);
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(&v22);
    *(_QWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::operator->(
                   (volatile signed __int32 **)&v21,
                   (__int64 *)&v22)
              + 352) = v8 - v13;
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(&v22);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v21);
  v15 = 0LL;
  for ( i = v13; i != v8; ++i )
  {
    v21 = 0LL;
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RegisterRemoteDesktopProcess(
      (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)this,
      *i,
      (const struct winrt::Windows::Foundation::Uri *)&v21,
      1);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
    ++v15;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>>((volatile signed __int32 **)&v21);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v21) )
  {
    *(_QWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::operator->(
                   (volatile signed __int32 **)&v21,
                   (__int64 *)&v22)
              + 360) = v15;
    tip2::test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(&v22);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v21);
  if ( v13 )
  {
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(((char *)v5 - (char *)v13) & 0xFFFFFFFFFFFFFFFCuLL));
  }
}
