/*
 * XREFs of ?Detach@CIconCache@@QEAAXXZ @ 0x1802BE42C
 * Callers:
 *     IconCacheDestroy @ 0x1801330E4 (IconCacheDestroy.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CIconCache::Detach(CIconCache *this, __int64 a2)
{
  CIconCache *v2; // rdi
  __int64 i; // rbx
  __int64 v4; // rcx

  v2 = g_pIconCache;
  for ( i = 0LL; i < 48; i += 8LL )
  {
    this = *(CIconCache **)(i + Global_WindowsStorage_Untyped_rgshil(this, a2));
    if ( this )
      (*(void (__fastcall **)(CIconCache *, _QWORD))(*(_QWORD *)this + 280LL))(this, 0LL);
  }
  v4 = *((_QWORD *)v2 + 10);
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 280LL))(v4, 0LL);
}
