/*
 * XREFs of ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 * Callers:
 *     GreCreatePolyPolygonRgnInternal
 *     GreExtCreateRegion
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     HmgInsertObjectInternal
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

unsigned __int64 __fastcall RGNOBJ::hrgnAssociate(struct OBJECT **this)
{
  struct OBJECT *v2; // rbx
  unsigned __int64 inserted; // rax
  OBJECT *v4; // rcx
  unsigned __int64 v5; // rdi
  _QWORD v7[4]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v8; // [rsp+40h] [rbp-18h]

  memset(v7, 0, sizeof(v7));
  PushThreadGuardedObject(
    v7,
    (__int64)v7,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v2 = *this;
  v8 = 0LL;
  inserted = HmgInsertObjectInternal(v2, 1, 4u);
  v4 = v8;
  v5 = inserted;
  if ( inserted )
  {
    v4 = v2;
  }
  v8 = v4;
  if ( v4 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v4);
  }
  PopThreadGuardedObject(v7);
  return v5;
}
