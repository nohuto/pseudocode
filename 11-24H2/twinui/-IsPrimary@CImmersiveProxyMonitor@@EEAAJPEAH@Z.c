/*
 * XREFs of ?IsPrimary@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1800CED00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::IsPrimary(CImmersiveProxyMonitor *this, int *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  AcquireSRWLockShared(&stru_1804D1C28);
  *a2 = 0;
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 8);
    if ( v5 )
      *a2 = *(unsigned __int8 *)(v5 + 44);
  }
  ReleaseSRWLockShared(&stru_1804D1C28);
  return 0LL;
}
