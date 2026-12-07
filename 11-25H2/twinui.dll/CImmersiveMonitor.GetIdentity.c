/*
 * XREFs of ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetIdentity(CImmersiveMonitor *this, unsigned int *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  AcquireSRWLockShared(&stru_1804D2BB8);
  v4 = 0;
  *a2 = 0;
  v5 = *((_QWORD *)this + 10);
  if ( v5 )
  {
    *a2 = *(_DWORD *)(v5 + 8);
  }
  else
  {
    v4 = -2147023435;
  }
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return v4;
}
