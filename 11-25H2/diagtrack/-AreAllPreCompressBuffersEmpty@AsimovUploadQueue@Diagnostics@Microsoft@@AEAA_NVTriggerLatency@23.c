/*
 * XREFs of ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18001F608
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18001F3EC (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18001FDC0 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800D2008 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(__int64 a1, char a2)
{
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v4; // rdx
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int128 v7; // [rsp+20h] [rbp-58h]
  __int64 (__fastcall **v8)(); // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+38h] [rbp-40h]
  __int64 (__fastcall ***v10)(); // [rsp+68h] [rbp-10h]
  char v11; // [rsp+88h] [rbp+10h] BYREF

  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  LOBYTE(v4) = a2;
  if ( !(*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore
                                                                                                 + 88LL))(
          EventStore,
          v4) )
    return 0;
  if ( (unsigned __int16)(qword_180473112 - 3) <= 1u )
    return 1;
  v11 = 1;
  TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  LOBYTE(v7) = a2;
  *((_QWORD *)&v7 + 1) = &v11;
  v8 = off_180386410;
  v10 = &v8;
  v9 = v7;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, &v8);
  return v11;
}
