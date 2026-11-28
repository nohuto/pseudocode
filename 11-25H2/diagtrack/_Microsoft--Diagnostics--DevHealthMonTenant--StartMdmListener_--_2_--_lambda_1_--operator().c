/*
 * XREFs of _Microsoft::Diagnostics::DevHealthMonTenant::StartMdmListener_::_2_::_lambda_1_::operator() @ 0x1802E45F4
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::DevHealthMonTenant::StartMdmListener_::_2_::_lambda_1__void___cdecl(void)_::operator() @ 0x1802E4710 (wistd--__function--__func__Microsoft--Diagnostics--DevHealthMonTenant--StartMdmListener_--_2_--_.c)
 * Callees:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8E38 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C5804 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180115468 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014BA6C (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E4E50 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::StartMdmListener_::_2_::_lambda_1_::operator()(
        Microsoft::Diagnostics::Tenant **a1)
{
  Microsoft::Diagnostics::Tenant *v2; // rcx
  bool IsEnabled; // bl
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::HeartbeatManager *HeartbeatManager; // rax
  __int64 v14; // rcx
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  bool v16; // [rsp+40h] [rbp+8h] BYREF
  _Mtx_t v17; // [rsp+48h] [rbp+10h]

  v2 = *a1;
  if ( *((_BYTE *)v2 + 136) )
  {
    Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(v2);
    v17 = (Microsoft::Diagnostics::Tenant *)((char *)*a1 + 8);
    std::_Mutex_base::lock(v17);
    IsEnabled = Microsoft::Diagnostics::Tenant::IsEnabled(*a1);
    if ( *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v4,
                      v5,
                      v6)
         + 472)
      && IsEnabled )
    {
      *(_QWORD *)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)*a1 + 32LL))(*a1) + 40) = 0LL;
      HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v10,
                           v11,
                           v12);
      Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(HeartbeatManager);
    }
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180473000 + 1, 0LL, 0LL) )
    {
      if ( (unsigned int)dword_1804643B0 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804643B0, 128LL) )
        {
          v16 = IsEnabled;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
            v14,
            byte_18040D574,
            v8,
            (__int64)v9,
            (__int64)&v16);
        }
      }
      AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v7,
                            v8,
                            v9);
      *((_BYTE *)AsimovUploadQueue + 242) = IsEnabled;
      Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(AsimovUploadQueue);
    }
    _Mtx_unlock(v17);
  }
}
