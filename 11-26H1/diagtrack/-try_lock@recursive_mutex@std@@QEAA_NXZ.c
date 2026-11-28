/*
 * XREFs of ?try_lock@recursive_mutex@std@@QEAA_NXZ @ 0x1800C8950
 * Callers:
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x1800C7190 (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8880 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z @ 0x1801F810C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::recursive_mutex::try_lock(std::recursive_mutex *this)
{
  int v2; // eax
  char v3; // dl

  v2 = _Mtx_trylock(this);
  v3 = 0;
  if ( !v2 )
  {
    if ( *((_DWORD *)this + 19) == 0x7FFFFFFF )
      *((_DWORD *)this + 19) = 2147483646;
    else
      return 1;
  }
  return v3;
}
