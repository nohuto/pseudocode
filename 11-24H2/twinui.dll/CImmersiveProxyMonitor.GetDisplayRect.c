/*
 * XREFs of ?GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetDisplayRect(CImmersiveProxyMonitor *this, struct tagRECT *a2)
{
  __int64 v4; // rdx
  const RECT *v5; // rdx

  AcquireSRWLockShared(&stru_1804D1C28);
  v4 = *((_QWORD *)this + 10);
  if ( v4 && (v5 = *(const RECT **)(v4 + 8)) != 0LL )
  {
    CopyRect(a2, v5 + 3);
  }
  else
  {
    SetRectEmpty(a2);
  }
  ReleaseSRWLockShared(&stru_1804D1C28);
  return 0LL;
}
