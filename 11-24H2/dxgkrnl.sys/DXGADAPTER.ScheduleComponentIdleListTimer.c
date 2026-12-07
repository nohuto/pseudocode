/*
 * XREFs of ?ScheduleComponentIdleListTimer@DXGADAPTER@@QEAAX_J@Z
 * Callers:
 *     ?ProcessComponentIdleList@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::ScheduleComponentIdleListTimer(DXGADAPTER *this, __int64 a2)
{
  LARGE_INTEGER v2; // r10
  unsigned __int64 v3; // rdx
  __int64 v4; // rdx

  if ( !*((_BYTE *)this + 3709) )
  {
    *((_BYTE *)this + 3709) = 1;
    v2.QuadPart = -a2;
    v3 = (__int64)((unsigned __int128)(a2 * (__int128)0x29F16B11C6D1E109LL) >> 64) >> 14;
    v4 = (v3 >> 63) + v3;
    if ( v4 < 2 )
    {
      LODWORD(v4) = 2;
    }
    KeSetCoalescableTimer((PKTIMER)((char *)this + 3824), v2, 0, v4, (PKDPC)((char *)this + 3888));
  }
}
