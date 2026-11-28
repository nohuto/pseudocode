/*
 * XREFs of ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18001F6B4
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18001F3EC (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18001FDC0 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800D2008 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(
        __int64 a1,
        unsigned __int16 a2,
        char a3)
{
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int128 v8; // [rsp+20h] [rbp-58h]
  __int64 (__fastcall **v9)(); // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h]
  __int64 (__fastcall ***v11)(); // [rsp+68h] [rbp-10h]
  unsigned __int16 v12; // [rsp+88h] [rbp+10h]
  char v13; // [rsp+90h] [rbp+18h] BYREF

  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  LOBYTE(v12) = 1;
  HIBYTE(v12) = a3;
  if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, _QWORD, _QWORD))(*(_QWORD *)EventStore + 80LL))(
         EventStore,
         a2,
         v12) )
  {
    return 1;
  }
  if ( (unsigned __int16)(qword_180473112 - 3) <= 1u )
    return 0;
  v13 = 0;
  TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  LOWORD(v8) = a2;
  *((_QWORD *)&v8 + 1) = &v13;
  BYTE2(v8) = a3;
  v9 = off_1803864D0;
  v11 = &v9;
  v10 = v8;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, &v9);
  return v13;
}
