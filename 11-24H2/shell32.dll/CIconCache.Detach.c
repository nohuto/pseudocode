/*
 * XREFs of ?Detach@CIconCache@@QEAAXXZ
 * Callers:
 *     IconCacheDestroy
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CIconCache::Detach(CIconCache *this)
{
  CIconCache *v1; // rdi
  __int64 i; // rbx
  __int64 v3; // rcx

  v1 = g_pIconCache;
  for ( i = 0LL; i < 48; i += 8LL )
  {
    this = *(CIconCache **)(i + Global_WindowsStorage_Untyped_rgshil(this));
    if ( this )
    {
      (*(void (__fastcall **)(CIconCache *, _QWORD))(*(_QWORD *)this + 280LL))(this, 0LL);
    }
  }
  v3 = *((_QWORD *)v1 + 10);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 280LL))(v3, 0LL);
  }
}
