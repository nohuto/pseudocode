/*
 * XREFs of winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_InitCoro$2
 * Callees:
 *     ??$_Emplace_reallocate@$$V@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH@Z
 *     ??$_Reallocate@$0A@@?$vector@HV?$allocator@H@std@@@std@@AEAAXAEA_K@Z
 *     ??$capture@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBU7@@winrt@@YA?AU?$com_ptr@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@1@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?TryLaunchWithRegisteredAumidAndSnapId@SnapLauncher@@YA_NAEBUhstring@winrt@@0H@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync_::_34_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync__ResumeCoro_1(
        char *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // r9
  unsigned __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r15
  int v9; // r8d
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  void (__fastcall *v13)(_QWORD, _QWORD, __int64); // rax
  __int64 v14; // r8
  __int64 v15; // r14
  __int64 (__fastcall *v16)(__int64); // r12
  _BYTE *v17; // rdx
  int v18; // eax
  __int64 v19; // r15
  unsigned int *j; // rsi
  __int64 v21; // rsi
  __int64 v22; // r15
  unsigned int i; // r15d
  __int64 v24; // rsi
  unsigned int v25; // r13d
  int v26; // ecx
  __int64 v27; // r12
  __int64 v28; // r9
  int v29; // eax
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_46;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
        *((_QWORD *)a1 + 2) = *(_QWORD *)(a1 + 217);
        winrt::capture<Windows::Internal::Shell::WindowSnapping::ISnapComponent2,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,_GUID const &>(
          (_QWORD *)a1 + 3,
          (__int64 (__fastcall *)(__int64, GUID *, void *, __int64 *))IUnknown_QueryService,
          (__int64 *)a1 + 2);
        *((_QWORD *)a1 + 4) = 0LL;
        *((_QWORD *)a1 + 5) = 0LL;
        *((_QWORD *)a1 + 6) = 0LL;
        v5 = (const char *)0xCCCCCCCCCCCCCCCDLL;
        v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 201) - *(_QWORD *)(a1 + 193)) >> 3);
        *((_QWORD *)a1 + 22) = v6;
        if ( v6 )
        {
          if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
          {
            std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
          }
          std::vector<int>::_Reallocate<0>((__int64)(a1 + 32), (unsigned __int64 *)a1 + 22);
        }
        v7 = *(_QWORD *)(a1 + 193);
        v8 = *(_QWORD *)(a1 + 201);
        break;
      case 4:
        for ( i = 0; ; ++i )
        {
          v24 = *(_QWORD *)(a1 + 193);
          if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 201) - v24) >> 3) )
          {
            break;
          }
          v25 = *(_DWORD *)(*((_QWORD *)a1 + 4) + 4LL * i);
          v26 = *(_DWORD *)(v24 + 40LL * i);
          if ( v26 )
          {
            if ( v26 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                536LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
                a4);
            }
            v27 = v24 + 40LL * i;
            if ( SnapLauncher::TryLaunchWithRegisteredAumidAndSnapId(
                   (SnapLauncher *)(v27 + 8),
                   (const struct winrt::hstring *)(v24 + 16 + 40LL * i),
                   (const struct winrt::hstring *)v25) )
            {
              v28 = *(unsigned int *)(v24 + 40LL * i);
              LOBYTE(v28) = (_DWORD)v28 == 1;
              v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 3) + 96LL))(
                      *((_QWORD *)a1 + 3),
                      v25,
                      *(unsigned int *)(a1 + 233),
                      v28);
              if ( v29 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  541LL,
                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
                  (const char *)(unsigned int)v29);
              }
            }
            else
            {
              *((_QWORD *)a1 + 16) = 0LL;
              winrt::hstring::operator=((volatile signed __int32 **)a1 + 16, (__int64 *)(v27 + 8));
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 120LL))(
                *((_QWORD *)a1 + 3),
                *((_QWORD *)a1 + 16),
                *(unsigned int *)(a1 + 233));
              wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)a1 + 16);
            }
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              532LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
              (const char *)0x80004001LL);
          }
        }
        std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)(a1 + 32));
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
        }
        goto LABEL_46;
      case 5:
        std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)(a1 + 32));
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
        }
        goto LABEL_46;
      default:
        __debugbreak();
        return;
    }
    while ( 1 )
    {
      if ( v7 == v8 )
      {
        if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 201) - *(_QWORD *)(a1 + 193)) >> 3) != (__int64)(*((_QWORD *)a1 + 5) - *((_QWORD *)a1 + 4)) >> 2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            504LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
            v5);
        }
        a1[120] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend((__int64)retaddr, a1);
        return;
      }
      v9 = (int)(float)(*(float *)(v7 + 28) + *(float *)(v7 + 36));
      v10 = (int)(float)(*(float *)(v7 + 24) + *(float *)(v7 + 32));
      v11 = (int)*(float *)(v7 + 28);
      v12 = (int)*(float *)(v7 + 24);
      *(_OWORD *)(a1 + 72) = 0LL;
      *((float *)a1 + 18) = (float)v12;
      *((float *)a1 + 19) = (float)v11;
      *((float *)a1 + 20) = (float)(v10 - v12);
      *((float *)a1 + 21) = (float)(v9 - v11);
      *(_OWORD *)(a1 + 56) = *(_OWORD *)(a1 + 72);
      if ( *(_DWORD *)v7 == 1 )
      {
        *((_QWORD *)a1 + 11) = 0LL;
        winrt::hstring::operator=((volatile signed __int32 **)a1 + 11, (__int64 *)(v7 + 8));
        v13 = *(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 3) + 104LL);
        v14 = *(unsigned int *)(a1 + 233);
        *((_OWORD *)a1 + 9) = *(_OWORD *)(a1 + 56);
        v13(*((_QWORD *)a1 + 3), *((_QWORD *)a1 + 11), v14);
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)a1 + 11);
      }
      v15 = *((_QWORD *)a1 + 3);
      v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 72LL);
      v17 = (_BYTE *)*((_QWORD *)a1 + 5);
      if ( v17 == *((_BYTE **)a1 + 6) )
      {
        std::vector<int>::_Emplace_reallocate<>((const void **)a1 + 4, v17);
      }
      else
      {
        *(_DWORD *)v17 = 0;
        *((_QWORD *)a1 + 5) += 4LL;
      }
      *((_OWORD *)a1 + 10) = *(_OWORD *)(a1 + 56);
      v18 = v16(v15);
      if ( v18 < 0 )
      {
        break;
      }
      v7 += 40LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      474LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)(unsigned int)v18);
    v19 = *((_QWORD *)a1 + 5) - 4LL;
    *((_QWORD *)a1 + 5) = v19;
    for ( j = (unsigned int *)*((_QWORD *)a1 + 4); j != (unsigned int *)v19; ++j )
    {
      *((_OWORD *)a1 + 6) = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 80LL))(*((_QWORD *)a1 + 3), *j);
    }
    v21 = *(_QWORD *)(a1 + 193);
    v22 = *(_QWORD *)(a1 + 201);
    while ( v21 != v22 )
    {
      if ( *(_DWORD *)v21 == 1 )
      {
        *((_QWORD *)a1 + 14) = 0LL;
        winrt::hstring::operator=((volatile signed __int32 **)a1 + 14, (__int64 *)(v21 + 8));
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 120LL))(
          *((_QWORD *)a1 + 3),
          *((_QWORD *)a1 + 14),
          *(unsigned int *)(a1 + 233));
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)a1 + 14);
      }
      v21 += 40LL;
    }
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)(a1 + 32));
    if ( *((_QWORD *)a1 + 3) )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
    }
LABEL_46:
    winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync_::_34_::_parameters_::__parameters_((__int64)(a1 + 193));
    if ( *((_WORD *)a1 + 5) )
    {
      operator delete(a1, (const struct std::nothrow_t *)0x100);
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
