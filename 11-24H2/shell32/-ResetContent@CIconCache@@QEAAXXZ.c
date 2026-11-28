/*
 * XREFs of ?ResetContent@CIconCache@@QEAAXXZ @ 0x1801536DC
 * Callers:
 *     IconCacheRestore @ 0x1801E8B04 (IconCacheRestore.c)
 * Callees:
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x180153814 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18021DEF4 (-ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CIconCache::ResetContent(CIconCache *this)
{
  struct _HashTable ***v1; // rbx
  __int64 i; // rbx
  __int64 v3; // rax

  v1 = (struct _HashTable ***)g_pIconCache;
  CRecoveryTable::ResetContent((CIconCache *)((char *)g_pIconCache + 40), *((struct _HashTable ***)g_pIconCache + 7));
  CNonFileTable::KeepN((CNonFileTable *)(v1 + 1), v1[7], 0);
  CNonFileTable::KeepN((CNonFileTable *)(v1 + 3), v1[7], 0);
  for ( i = 0LL; i < 48; i += 8LL )
  {
    v3 = Global_WindowsStorage_Untyped_rgshil();
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(i + v3) + 72LL))(*(_QWORD *)(i + v3), 0xFFFFFFFFLL);
  }
}
