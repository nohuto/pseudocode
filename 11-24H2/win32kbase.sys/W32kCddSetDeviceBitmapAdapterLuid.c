/*
 * XREFs of ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockIgnoreStockBit
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall W32kCddSetDeviceBitmapAdapterLuid(HSURF a1, struct _LUID a2)
{
  unsigned int v3; // edi
  struct OBJECT *v4; // rax
  unsigned int v5; // edi
  _QWORD v7[4]; // [rsp+20h] [rbp-38h] BYREF
  struct _BASEOBJECT *v8; // [rsp+40h] [rbp-18h]

  v3 = (unsigned int)a1;
  memset(v7, 0, sizeof(v7));
  PushThreadGuardedObject(
    v7,
    (__int64)v7,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v8 = 0LL;
  v4 = HmgShareLockIgnoreStockBit(v3);
  v8 = v4;
  if ( !v4 )
  {
    goto LABEL_7;
  }
  v5 = 1;
  if ( (*((_DWORD *)v4 + 28) & 0x400000) == 0 && *((_WORD *)v4 + 50) != 1 )
  {
    HmgDecrementShareReferenceCountEx(v4, 0LL);
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
  *((struct _LUID *)v4 + 72) = a2;
  if ( v8 )
  {
    HmgDecrementShareReferenceCountEx(v8, 0LL);
  }
LABEL_8:
  PopThreadGuardedObject(v7);
  return v5;
}
