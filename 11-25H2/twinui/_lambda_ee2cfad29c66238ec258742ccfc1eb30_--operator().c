/*
 * XREFs of _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator() @ 0x1801834A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___::Run @ 0x18018B160 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951E8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7D0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18017F528 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Wind.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801850D0 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator()(__int64 *a1)
{
  __int64 v1; // r14
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64)); // rbx
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v5)(_QWORD, GUID *, __int64); // rsi
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, int *); // rdi
  __int64 v11; // xmm0_8
  int v12[2]; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v13)(_QWORD, GUID *, __int64); // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF

  v1 = *a1;
  v12[0] = 0;
  if ( (int)CConnectedSearchShellService::GetLocationAwarenessSetting(
              (CConnectedSearchShellService *)(v1 + 136),
              v12,
              0LL) >= 0
    && v12[0] )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v16, (RTL_SRWLOCK *)(v1 + 536));
    if ( !*(_BYTE *)(v1 + 544) )
    {
      v13 = 0LL;
      *(_BYTE *)(v1 + 544) = 1;
      v2 = *(_QWORD *)(v1 + 592);
      v3 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)v2 + 112LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      if ( v3(v2, *(_QWORD *)(v1 + 608), *(_QWORD *)(v1 + 616), &v13) >= 0 )
      {
        v4 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
        v5 = **v13;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v1 + 600));
        if ( v5(v4, &GUID_00000036_0000_0000_c000_000000000046, v1 + 600) >= 0 )
        {
          v14 = 0LL;
          v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v13;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
          if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Geolocation::Geoposition *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *>>(
                      v6,
                      v7,
                      v8) >= 0
            && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v6)[8])(v6, &v14) >= 0 )
          {
            v9 = v14;
            *(_QWORD *)v12 = 0LL;
            v10 = *(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
            if ( v10(v9, v12) >= 0 )
            {
              v18 = 0LL;
              v17 = 0LL;
              if ( (*(int (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v12 + 56LL))(*(_QWORD *)v12, &v17) >= 0
                && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)v12 + 48LL))(*(_QWORD *)v12, (char *)&v17 + 8) >= 0
                && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v12 + 72LL))(*(_QWORD *)v12, &v18) >= 0 )
              {
                wil::AcquireSRWLockExclusive(&v15, (RTL_SRWLOCK *)(v1 + 552));
                v11 = v18;
                *(_OWORD *)(v1 + 560) = v17;
                *(_QWORD *)(v1 + 576) = v11;
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    }
    *(_BYTE *)(v1 + 544) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
  }
}
