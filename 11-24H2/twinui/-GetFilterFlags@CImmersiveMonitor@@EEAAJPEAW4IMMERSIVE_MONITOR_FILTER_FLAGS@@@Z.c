/*
 * XREFs of ?GetFilterFlags@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1800A26E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetFilterFlags(CImmersiveMonitor *this, enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  AcquireSRWLockShared(&stru_1804D1C28);
  *(_DWORD *)a2 = 0;
  v4 = -2147023435;
  v5 = *((_QWORD *)this + 10);
  if ( v5 )
  {
    v4 = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v5 + 84);
  }
  ReleaseSRWLockShared(&stru_1804D1C28);
  return v4;
}
