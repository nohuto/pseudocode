/*
 * XREFs of ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HmgShareLockCheck2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     GreCreateBitmap
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

struct HOBJ__ *GrepCreateDefaultBitmap(void)
{
  struct HOBJ__ *v0; // rdi
  struct HOBJ__ *result; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  struct HOBJ__ *v6; // rsi
  struct Gre::Base::SESSION_GLOBALS *v7; // rbx
  struct _BASEOBJECT *v8; // rax
  _OWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  struct _BASEOBJECT *v10; // [rsp+50h] [rbp-18h]

  v0 = 0LL;
  result = (struct HOBJ__ *)GreCreateBitmap(1LL, 1LL, 1LL, 1LL, 0LL);
  v6 = result;
  if ( result )
  {
    v7 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v3, v2, v4, v5) + 88);
    memset(v9, 0, sizeof(v9));
    PushThreadGuardedObject(
      v9,
      (__int64)v9,
      (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
    v8 = HmgShareLockCheck2(v7, v6, 5);
    v10 = v8;
    if ( v8 )
    {
      *((_WORD *)v8 + 7) |= 0x40u;
      if ( v10 )
      {
        HmgDecrementShareReferenceCountEx(v10, 0LL);
      }
      v0 = v6;
    }
    PopThreadGuardedObject(v9);
    return v0;
  }
  return result;
}
