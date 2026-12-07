/*
 * XREFs of NtGdiEngMarkBandingSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?ValidUmpdHsurf@@YAHPEAUHSURF__@@@Z
 *     EngMarkBandingSurface
 */

_BOOL8 __fastcall NtGdiEngMarkBandingSurface(HSURF a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v3; // rdx
  BOOL v4; // ebx
  _OWORD v6[2]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+40h] [rbp-88h]
  _BYTE v8[120]; // [rsp+50h] [rbp-78h] BYREF

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8, CurrentThread);
  memset(v6, 0, sizeof(v6));
  PushThreadGuardedObject(
    (__int64)v6,
    (__int64)v6,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v7 = 0LL;
  LOBYTE(v3) = 5;
  v7 = HmgShareLockCheckIgnoreStockBit((__int64)a1, v3);
  v4 = (unsigned int)ValidUmpdHsurf((__int64)a1) && EngMarkBandingSurface(a1);
  if ( v7 )
  {
    DEC_SHARE_REF_CNT(v7);
  }
  PopThreadGuardedObject((__int64)v6);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v8);
  return v4;
}
