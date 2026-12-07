/*
 * XREFs of ?ObservedKeyDown@JointResize@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ
 */

__int64 __fastcall JointResize::ObservedKeyDown(JointResize *this, int a2)
{
  if ( a2 == 17 && *((_QWORD *)this + 10) )
  {
    JointResize::DestroyGhostDivider((JointResize *)((char *)this - 112));
  }
  return 0LL;
}
