/*
 * XREFs of ?GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetCount(CImmersiveMonitorManager *this, unsigned int *a2)
{
  unsigned int v3; // ebx
  unsigned int *v5; // rax
  unsigned int v6; // eax

  v3 = 0;
  *a2 = 0;
  AcquireSRWLockShared(&stru_1804D2BB8);
  if ( *((_BYTE *)this + 280) )
  {
    v5 = (unsigned int *)*((_QWORD *)this + 17);
    if ( v5 )
    {
      v6 = *v5;
    }
    else
    {
      v6 = 0;
    }
    *a2 = v6;
  }
  else
  {
    v3 = -2147019873;
  }
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return v3;
}
