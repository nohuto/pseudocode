/*
 * XREFs of ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18002A574
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18002B14C (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18002A1BC (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800C8760 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v6; // rdx
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v9; // [rsp+20h] [rbp-58h]
  _QWORD v10[9]; // [rsp+30h] [rbp-48h] BYREF
  char v11; // [rsp+88h] [rbp+10h] BYREF

  v4 = a2;
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 a2,
                 a3,
                 a4);
  LOBYTE(v6) = v4;
  if ( !(*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore
                                                                                                 + 88LL))(
          EventStore,
          v6) )
    return 0;
  if ( (unsigned __int16)(qword_180488482 - 3) <= 1u )
    return 1;
  v11 = 1;
  TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  LOBYTE(v9) = v4;
  v10[0] = off_180396700;
  v10[1] = v9;
  v10[2] = &v11;
  v10[7] = v10;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, v10);
  return v11;
}
