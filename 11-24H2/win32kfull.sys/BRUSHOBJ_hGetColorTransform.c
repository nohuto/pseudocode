/*
 * XREFs of BRUSHOBJ_hGetColorTransform
 * Callers:
 *     NtGdiBRUSHOBJ_hGetColorTransform
 * Callees:
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 */

HANDLE __stdcall BRUSHOBJ_hGetColorTransform(BRUSHOBJ *pbo)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rax
  void *v5; // rbx
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  if ( !pbo )
  {
    return 0LL;
  }
  if ( (pbo[3].iSolidColor & 2) == 0 )
  {
    return 0LL;
  }
  v1 = *(_QWORD *)&pbo[2].flColorType;
  if ( !v1 )
  {
    return 0LL;
  }
  memset(v6, 0, sizeof(v6));
  PushThreadGuardedObject(
    (__int64)v6,
    (__int64)v6,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v2) = 14;
  v3 = HmgShareLockCheck(v1, v2);
  v7 = v3;
  if ( !v3 )
  {
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v6);
    return 0LL;
  }
  v5 = *(void **)(v3 + 24);
  DEC_SHARE_REF_CNT(v3);
  PopThreadGuardedObject((__int64)v6);
  return v5;
}
