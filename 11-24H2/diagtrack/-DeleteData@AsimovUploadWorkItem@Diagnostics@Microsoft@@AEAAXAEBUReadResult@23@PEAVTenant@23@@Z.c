/*
 * XREFs of ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180020244
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800202EC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BAC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180162620 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18001FDC0 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        struct Microsoft::Diagnostics::Tenant *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v7; // r8
  struct _Mtx_internal_imp_t *v8; // rbx
  __int64 v9; // r8

  if ( a3 )
  {
    v8 = (struct Microsoft::Diagnostics::Tenant *)((char *)a3 + 8);
    std::_Mutex_base::lock((struct Microsoft::Diagnostics::Tenant *)((char *)a3 + 8));
    if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a3 + 40LL))(a3) )
    {
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ReadResult *, __int64))(**((_QWORD **)a3 + 8)
                                                                                                 + 24LL))(
        *((_QWORD *)a3 + 8),
        a2,
        v9);
    }
    _Mtx_unlock(v8);
  }
  else
  {
    EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   0LL,
                   a4);
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, const struct Microsoft::Diagnostics::ReadResult *, __int64))(*(_QWORD *)EventStore + 24LL))(
      EventStore,
      a2,
      v7);
  }
}
