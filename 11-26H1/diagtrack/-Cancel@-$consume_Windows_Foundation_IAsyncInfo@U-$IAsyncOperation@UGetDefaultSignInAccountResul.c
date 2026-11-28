/*
 * XREFs of ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18024FF28
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CCCD8 (--$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winr.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CD2E0 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CD508 (--$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CE0DC (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CE2B8 (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18024E8EC (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18027B3F4 (--$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostic.c)
 * Callees:
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>>::Cancel(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  signed int v2; // eax
  __int64 v3; // rbx
  signed int v4; // eax
  unsigned int v5; // [rsp+20h] [rbp-20h] BYREF
  __int128 v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+50h] [rbp+10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+18h] BYREF

  v1 = *a1;
  if ( v1 )
  {
    v7 = 0LL;
    v2 = (**v1)(v1, &winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>, &v7);
    v3 = v7;
    v8 = v7;
  }
  else
  {
    v2 = 0;
    v8 = 0LL;
    v3 = 0LL;
  }
  v5 = 0;
  v6 = 0LL;
  winrt::check_hresult((signed int *)&v7, v2, &v5);
  v5 = 0;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 72LL))(v3);
  winrt::check_hresult((signed int *)&v7, v4, &v5);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v8);
}
