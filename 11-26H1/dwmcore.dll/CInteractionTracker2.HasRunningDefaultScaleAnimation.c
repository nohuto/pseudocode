/*
 * XREFs of ?HasRunningDefaultScaleAnimation@CInteractionTracker2@@QEBA_NXZ
 * Callers:
 *     ?CheckForIdle@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessMousewheelManipulation@CInteractionTracker2@@AEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CInteractionTracker2::HasRunningDefaultScaleAnimation(CInteractionTracker2 *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 99);
  result = 0;
  if ( v1 )
  {
    return *(char *)(v1 + 464) < 0;
  }
  return result;
}
