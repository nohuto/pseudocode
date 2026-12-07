/*
 * XREFs of GreSetRedirection
 * Callers:
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 * Callees:
 *     <none>
 */

__int64 __fastcall GreSetRedirection(__int64 a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rax
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  v4 = 0;
  memset(v8, 0, sizeof(v8));
  PushThreadGuardedObject(
    (__int64)v8,
    (__int64)v8,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v5) = 5;
  v6 = HmgShareLockCheck(a1, v5);
  v9 = v6;
  if ( v6 )
  {
    if ( a2 )
    {
      *(_DWORD *)(v6 + 112) |= 0x800u;
      *(_DWORD *)(v9 + 116) |= 0x80u;
    }
    else
    {
      *(_DWORD *)(v6 + 116) &= ~0x80u;
      *(_DWORD *)(v9 + 112) &= ~0x800u;
    }
    v4 = 1;
    if ( v9 )
    {
      DEC_SHARE_REF_CNT(v9);
    }
  }
  PopThreadGuardedObject((__int64)v8);
  return v4;
}
