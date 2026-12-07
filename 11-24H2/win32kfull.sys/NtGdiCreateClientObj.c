/*
 * XREFs of NtGdiCreateClientObj
 * Callers:
 *     <none>
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

__int64 __fastcall NtGdiCreateClientObj(unsigned int a1)
{
  __int64 v1; // rbx
  OBJECT *Object; // rsi
  __int64 v4; // r8
  __int64 inserted; // rax
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v8; // [rsp+40h] [rbp-18h]

  v1 = 0LL;
  if ( (a1 & 0xFF00FFFF) != 0 || (a1 & 0x600000) == 0 || (a1 & 0x1F0000) != 0x60000 )
  {
    return 0LL;
  }
  Object = (OBJECT *)AllocateObject(24LL, 6LL);
  if ( Object )
  {
    memset(v7, 0, sizeof(v7));
    PushThreadGuardedObject(
      (__int64)v7,
      (__int64)v7,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    v8 = 0LL;
    LOBYTE(v4) = 6;
    inserted = HmgInsertObjectInternal((__int64)Object, 1LL, v4);
    if ( inserted )
    {
      v8 = Object;
      v1 = inserted | a1;
      HmgModifyHandleType(v1);
    }
    else
    {
      v1 = 0LL;
      FreeObject((__int64)Object, 6LL);
    }
    if ( v8 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v8);
    }
    PopThreadGuardedObject((__int64)v7);
  }
  return v1;
}
