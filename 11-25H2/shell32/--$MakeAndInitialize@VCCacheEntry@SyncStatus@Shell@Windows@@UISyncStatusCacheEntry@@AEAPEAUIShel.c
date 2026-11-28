/*
 * XREFs of ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x18008B3BC
 * Callers:
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008B27C (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180020FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCache.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18008ABEC (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     InlineIsEqualGUID @ 0x180100E68 (InlineIsEqualGUID.c)
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801D04E0 (--1-$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x180215E60 (--0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
        volatile signed __int32 **a1,
        struct IShellItem **a2,
        struct IPropertyStore **a3)
{
  Windows::Shell::SyncStatus::CCacheEntry *v6; // rax
  Windows::Shell::SyncStatus::CCacheEntry *v8; // rax
  struct IPropertyStore *v9; // r8
  struct IShellItem *v10; // rdx
  volatile signed __int32 *v11; // rbx
  int v12; // esi
  const GUID *v13; // rcx
  int v14; // edi
  Windows::Shell::SyncStatus::CCacheEntry *v15; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (Windows::Shell::SyncStatus::CCacheEntry *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( !v6 )
    return 2147942414LL;
  v8 = (Windows::Shell::SyncStatus::CCacheEntry *)Windows::Shell::SyncStatus::CCacheEntry::CCacheEntry(v6);
  v9 = *a3;
  v10 = *a2;
  v11 = (volatile signed __int32 *)v8;
  v15 = 0LL;
  v12 = Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(v8, v10, v9);
  if ( v12 >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v11;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      v14 = 0;
    }
    else if ( InlineIsEqualGUID(v13, v13) )
    {
      *a1 = v11;
      v14 = 0;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    else
    {
      v14 = -2147467262;
    }
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release(v11);
    v12 = v14;
  }
  else if ( v11 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release(v11);
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v15);
  return (unsigned int)v12;
}
