/*
 * XREFs of ?ValidUmpdHsurf@@YAHPEAUHSURF__@@@Z
 * Callers:
 *     NtGdiEngMarkBandingSurface
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidUmpdHsurf(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  unsigned int v4; // ebx
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  PushThreadGuardedObject(
    (__int64)v6,
    (__int64)v6,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v2) = 5;
  v3 = HmgShareLockCheck(a1, v2);
  v4 = 0;
  v7 = v3;
  if ( v3 && (*(_DWORD *)(v3 + 112) & 0x40000) != 0 )
  {
    v4 = 1;
LABEL_5:
    DEC_SHARE_REF_CNT(v3);
    goto LABEL_6;
  }
  if ( v3 )
  {
    goto LABEL_5;
  }
LABEL_6:
  PopThreadGuardedObject((__int64)v6);
  return v4;
}
