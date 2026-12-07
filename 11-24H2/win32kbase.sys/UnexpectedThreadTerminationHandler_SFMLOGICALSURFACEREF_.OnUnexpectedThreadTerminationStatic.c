/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VSFMLOGICALSURFACEREF@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic(
        __int64 a1)
{
  OBJECT *v2; // rcx

  v2 = *(OBJECT **)(a1 + 32);
  if ( v2 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v2);
  }
  *(_QWORD *)(a1 + 32) = 0LL;
}
