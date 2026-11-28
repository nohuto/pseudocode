/*
 * XREFs of ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x18059D8A8
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x18001EB20 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801D04E0 (--1-$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x18059D96C (--0CSyncIntegrationManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18059DCC0 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>(
        void *a1)
{
  void *v1; // rax
  int v2; // edi
  CSyncIntegrationManager *v3; // rax
  __int64 v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  qword_1807618F0 = 0LL;
  v1 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v1;
  if ( v1 )
  {
    v3 = CSyncIntegrationManager::CSyncIntegrationManager((CSyncIntegrationManager *)v1);
    v6 = 0LL;
    v4 = (__int64)v3;
    v2 = CSyncIntegrationManager::RuntimeClassInitialize(v3);
    if ( v2 >= 0 )
    {
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
        qword_1807618F0 = v4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      else
      {
        qword_1807618F0 = 0LL;
      }
      v2 = 0;
    }
    else if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v6);
  return (unsigned int)v2;
}
