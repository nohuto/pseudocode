/*
 * XREFs of ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetHandle(CImmersiveMonitor *this, HMONITOR *a2)
{
  HMONITOR *v4; // rax
  unsigned int v5; // ebx
  HMONITOR v6; // rax

  AcquireSRWLockShared(&stru_1804D2BB8);
  v4 = (HMONITOR *)*((_QWORD *)this + 10);
  v5 = 0;
  if ( v4 && (v6 = *v4) != 0LL )
  {
    *a2 = v6;
  }
  else
  {
    v5 = -2147023435;
  }
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return v5;
}
