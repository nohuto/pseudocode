/*
 * XREFs of ?GetPercentageFull@SqliteEventStore@Diagnostics@Microsoft@@UEBANXZ @ 0x180184250
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

double __fastcall Microsoft::Diagnostics::SqliteEventStore::GetPercentageFull(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  double v2; // xmm6_8

  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  v2 = *(double *)(*((_QWORD *)this + 12) + 16LL);
  _Mtx_unlock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  return v2;
}
