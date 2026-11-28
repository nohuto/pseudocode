/*
 * XREFs of ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180134BD8
 * Callers:
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x180134838 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8DF8 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::IsCostDeferredDataOldEnoughToGoOverCosted(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        unsigned __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  unsigned __int64 v6; // rsi
  char v7; // bl
  ULONGLONG TickCount64; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rcx

  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
  v6 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)AsimovUploadQueue + 400);
  v7 = 0;
  if ( !a2 )
    return 0;
  TickCount64 = GetTickCount64();
  if ( TickCount64 >= a2 )
  {
    v10 = TickCount64 - a2;
    v11 = -v10;
    if ( v10 > 0 )
      v11 = v10;
    if ( v11 >= v6 )
      return 1;
  }
  return v7;
}
