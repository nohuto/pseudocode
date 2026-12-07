/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VRGNOBJAPI@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall UnexpectedThreadTerminationHandler<RGNOBJAPI>::OnUnexpectedThreadTerminationStatic(OBJECT **a1)
{
  OBJECT *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v1);
  }
}
