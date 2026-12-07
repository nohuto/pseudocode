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
  __int64 v2; // rcx
  struct HOBJ__ *v3; // rsi
  struct Gre::Base::SESSION_GLOBALS *v4; // rbx
  struct _BASEOBJECT *v5; // rax
  _OWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  struct _BASEOBJECT *v7; // [rsp+50h] [rbp-18h]

  v0 = 0LL;
  result = (struct HOBJ__ *)GreCreateBitmap(1LL, 1, 1u, 1u, 0LL);
  v3 = result;
  if ( result )
  {
    v4 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v2) + 88);
    memset(v6, 0, sizeof(v6));
    PushThreadGuardedObject(
      v6,
      (__int64)v6,
      (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
    v5 = HmgShareLockCheck2(v4, v3, 5);
    v7 = v5;
    if ( v5 )
    {
      *((_WORD *)v5 + 7) |= 0x40u;
      if ( v7 )
      {
        HmgDecrementShareReferenceCountEx(v7, 0LL);
      }
      v0 = v3;
    }
    PopThreadGuardedObject(v6);
    return v0;
  }
  return result;
}
