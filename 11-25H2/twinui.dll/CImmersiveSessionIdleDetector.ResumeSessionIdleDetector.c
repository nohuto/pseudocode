/*
 * XREFs of ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ
 */

__int64 __fastcall CImmersiveSessionIdleDetector::ResumeSessionIdleDetector(CImmersiveSessionIdleDetector *this)
{
  if ( *((_BYTE *)this + 30) )
  {
    *((_BYTE *)this + 30) = 0;
    CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify((CImmersiveSessionIdleDetector *)((char *)this - 88));
  }
  return 0LL;
}
