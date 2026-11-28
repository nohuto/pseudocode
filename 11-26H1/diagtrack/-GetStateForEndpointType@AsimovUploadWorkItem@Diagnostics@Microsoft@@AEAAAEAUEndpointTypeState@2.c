/*
 * XREFs of ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x1801173D8
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800293C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801184C0 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rdi
  __int64 v6; // rsi
  unsigned __int16 v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
  v6 = *((_QWORD *)AsimovUploadQueue + 56);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 8LL))(v6, 0LL);
  (*(void (__fastcall **)(__int64, struct Microsoft::Diagnostics::AsimovUploadQueue *, __int64))(*(_QWORD *)v6 + 40LL))(
    v6,
    AsimovUploadQueue,
    (__int64)AsimovUploadQueue + 488);
  LOBYTE(v8) = 1;
  HIBYTE(v8) = v4;
  return *((_QWORD *)AsimovUploadQueue + 61)
       + 184LL
       * *(unsigned __int8 *)Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(&v8, v8);
}
