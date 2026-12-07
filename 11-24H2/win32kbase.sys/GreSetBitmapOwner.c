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
  __int64 v5; // rax
  _QWORD v7[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v4 = 0;
  memset(v7, 0, sizeof(v7));
  PushThreadGuardedObject(
    v7,
    (__int64)v7,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v8 = 0LL;
  v5 = HmgShareLockCheck(a1, 5);
  v8 = v5;
  if ( v5 )
  {
    if ( (*(_WORD *)(v5 + 100) || !*(_QWORD *)(v5 + 192) || a2) && (a1 & 0x800000) == 0 )
    {
      v4 = HmgSetOwner(a1, a2, 5);
      v5 = v8;
    }
    if ( v5 )
    {
      HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v5, 0LL);
    }
  }
  PopThreadGuardedObject(v7);
  return v4;
}
