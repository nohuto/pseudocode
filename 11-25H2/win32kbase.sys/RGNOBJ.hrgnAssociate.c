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
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  OBJECT *v7; // rcx
  unsigned __int64 v8; // rdi
  _QWORD v10[4]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v11; // [rsp+40h] [rbp-18h]

  memset(v10, 0, sizeof(v10));
  PushThreadGuardedObject(
    v10,
    (__int64)v10,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v2 = *this;
  v11 = 0LL;
  inserted = HmgInsertObjectInternal(v2, 1, 4u);
  v7 = v11;
  v8 = inserted;
  if ( inserted )
  {
    v7 = v2;
  }
  v11 = v7;
  if ( v7 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v7, v4, v5, v6);
  }
  PopThreadGuardedObject(v10);
  return v8;
}
