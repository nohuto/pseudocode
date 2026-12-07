/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VSFMLOGICALSURFACEREF@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  OBJECT *v5; // rcx

  v5 = *(OBJECT **)(a1 + 32);
  if ( v5 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v5, a2, a3, a4);
  }
  *(_QWORD *)(a1 + 32) = 0LL;
}
