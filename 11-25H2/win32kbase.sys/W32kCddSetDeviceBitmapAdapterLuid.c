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

__int64 __fastcall W32kCddSetDeviceBitmapAdapterLuid(__int64 a1, struct _LUID a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct OBJECT *v7; // rax
  unsigned int v8; // edi
  struct _BASEOBJECT *v10[4]; // [rsp+20h] [rbp-38h] BYREF
  struct _BASEOBJECT *v11; // [rsp+40h] [rbp-18h]

  memset(v10, 0, sizeof(v10));
  PushThreadGuardedObject(
    v10,
    (__int64)v10,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v11 = 0LL;
  v7 = HmgShareLockIgnoreStockBit(a1, v4, v5, v6);
  v11 = v7;
  if ( !v7 )
  {
    goto LABEL_7;
  }
  v8 = 1;
  if ( (*((_DWORD *)v7 + 28) & 0x400000) == 0 && *((_WORD *)v7 + 50) != 1 )
  {
    HmgDecrementShareReferenceCountEx(v7, 0LL);
LABEL_7:
    v8 = 0;
    goto LABEL_8;
  }
  *((struct _LUID *)v7 + 72) = a2;
  if ( v11 )
  {
    HmgDecrementShareReferenceCountEx(v11, 0LL);
  }
LABEL_8:
  PopThreadGuardedObject(v10);
  return v8;
}
