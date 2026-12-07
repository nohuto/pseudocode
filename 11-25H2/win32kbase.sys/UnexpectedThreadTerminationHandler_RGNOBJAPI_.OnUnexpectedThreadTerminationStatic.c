/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VRGNOBJAPI@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall UnexpectedThreadTerminationHandler<RGNOBJAPI>::OnUnexpectedThreadTerminationStatic(
        OBJECT **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  OBJECT *v4; // rcx

  v4 = *a1;
  if ( v4 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v4, a2, a3, a4);
  }
}
