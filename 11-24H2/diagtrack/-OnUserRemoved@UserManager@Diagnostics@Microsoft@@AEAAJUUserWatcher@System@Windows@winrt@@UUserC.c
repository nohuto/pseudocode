/*
 * XREFs of ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801FD7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180019C98 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18001AC74 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x18001BAC4 (--4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1801F9A9C (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$as@UUser@System@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@impl@winrt@@YA?AUUser@System@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1801FA7A8 (--$as@UUser@System@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@.c)
 *     ?GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@345@@Z @ 0x1801FC944 (-GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@345@@Z.c)
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801FCF50 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ.c)
 *     ?Architecture@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801FDCF4 (-Architecture@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserRemoved(
        _QWORD *a1,
        winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *a2,
        winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // r8
  _QWORD *v9; // rdx
  __int64 HandleForUser; // rax
  __int64 v11; // rdx
  __int64 i; // rcx
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-A0h] BYREF
  void *v16; // [rsp+40h] [rbp-98h] BYREF
  __int64 v17; // [rsp+48h] [rbp-90h] BYREF
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *v18; // [rsp+50h] [rbp-88h]
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *v19; // [rsp+58h] [rbp-80h]
  _BYTE v20[16]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v21[7]; // [rsp+70h] [rbp-68h] BYREF
  _QWORD *v22; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v18 = a2;
    v19 = a3;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v20,
      (std::_Mutex_base *)(a1 + 1));
    winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
      (__int64 **)a3,
      &v14);
    if ( (unsigned int)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::Architecture(&v14)
       - 2 <= 1 )
    {
      winrt::Windows::System::KnownUserProperties::GuestHost(&v16);
      v21[0] = off_180393970;
      v21[1] = &v14;
      v21[2] = &v16;
      v22 = v21;
      Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
        (__int64)&v15,
        (__int64)v21,
        v8,
        3u);
      if ( v22 )
      {
        v9 = v21;
        LOBYTE(v9) = v22 != v21;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v22 + 32LL))(v22, v9);
        v22 = 0LL;
      }
      winrt::impl::as<winrt::Windows::System::User,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v17,
        v15);
      winrt::Windows::System::UserWatcher::operator=(&v14, &v17);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v17);
      HandleForUser = winrt::Windows::System::Internal::UserManager::GetHandleForUser((const struct winrt::Windows::System::User *)&v14);
      v11 = a1[14];
LABEL_7:
      if ( v11 == a1[15] )
      {
        if ( v15 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
      }
      else
      {
        for ( i = *(_QWORD *)(v11 + 8); ; i += 112LL )
        {
          if ( i == *(_QWORD *)(v11 + 16) )
          {
            v11 += 32LL;
            goto LABEL_7;
          }
          if ( *(_QWORD *)i == HandleForUser )
            break;
        }
        v13 = *(_DWORD *)(i + 104);
        if ( v13 )
          *(_DWORD *)(i + 104) = v13 - 1;
        if ( v15 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v14);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v20);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint(a2);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint(a3);
      result = 0LL;
    }
    else
    {
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v14);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v20);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint(a2);
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint(a3);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3E9,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                     v6);
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint(v18);
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint(v19);
    return (unsigned int)v14;
  }
  return result;
}
