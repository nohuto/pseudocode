/*
 * XREFs of ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18002AD54
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18002B14C (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18002A1BC (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800C8760 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  unsigned __int16 v5; // di
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v9; // [rsp+20h] [rbp-58h]
  _QWORD v10[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v11; // [rsp+88h] [rbp+10h]
  char v12; // [rsp+90h] [rbp+18h] BYREF

  v4 = a3;
  v5 = a2;
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 a2,
                 a3,
                 a4);
  LOBYTE(v11) = 1;
  HIBYTE(v11) = v4;
  if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, _QWORD, _QWORD))(*(_QWORD *)EventStore + 80LL))(
         EventStore,
         v5,
         v11) )
  {
    return 1;
  }
  if ( (unsigned __int16)(qword_180488482 - 3) <= 1u )
    return 0;
  v12 = 0;
  TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  LOWORD(v9) = v5;
  v10[0] = &off_180396890;
  BYTE2(v9) = v4;
  v10[1] = v9;
  v10[2] = &v12;
  v10[7] = v10;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, v10);
  return v12;
}
