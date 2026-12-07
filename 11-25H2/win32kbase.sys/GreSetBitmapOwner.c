/*
 * XREFs of GreSetBitmapOwner
 * Callers:
 *     CleanupGDI
 *     GreSetBrushOwner
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 *     HmgSetOwner
 *     HmgShareLockCheck
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall GreSetBitmapOwner(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  _QWORD v10[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  v4 = 0;
  memset(v10, 0, sizeof(v10));
  PushThreadGuardedObject(
    v10,
    (__int64)v10,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v5) = 5;
  v11 = 0LL;
  v8 = HmgShareLockCheck(a1, v5, v6, v7);
  v11 = v8;
  if ( v8 )
  {
    if ( (*(_WORD *)(v8 + 100) || !*(_QWORD *)(v8 + 192) || a2) && (a1 & 0x800000) == 0 )
    {
      v4 = HmgSetOwner(a1, a2, 5);
      v8 = v11;
    }
    if ( v8 )
    {
      HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v8, 0LL);
    }
  }
  PopThreadGuardedObject(v10);
  return v4;
}
