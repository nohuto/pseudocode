/*
 * XREFs of ??1CComCatCacheTask@@QEAA@XZ @ 0x180304C0C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCComCatCacheTask@@@std@@EEAAXXZ @ 0x180304D10 (-_Destroy@-$_Ref_count_obj2@VCComCatCacheTask@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CComCatCacheTask::~CComCatCacheTask(void **this)
{
  void *v2; // rcx

  CZeroInitNew::operator delete(this[1]);
  CZeroInitNew::operator delete(this[2]);
  v2 = this[4];
  if ( v2 )
    CloseHandle(v2);
}
