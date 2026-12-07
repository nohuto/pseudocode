/*
 * XREFs of ??1SURFREFAPI@@QEAA@XZ
 * Callers:
 *     GreMakeBitmapStock
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall SURFREFAPI::~SURFREFAPI(OBJECT **this)
{
  OBJECT *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v1);
  }
}
