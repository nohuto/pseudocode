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

_BOOL8 __fastcall NtGdiEngMarkBandingSurface(HSURF a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v4; // rdx
  BOOL v5; // ebx
  _OWORD v7[2]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-88h]
  _BYTE v9[120]; // [rsp+50h] [rbp-78h] BYREF

  CurrentThread = GreGetCurrentThread((__int64)a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v9, CurrentThread);
  memset(v7, 0, sizeof(v7));
  PushThreadGuardedObject(
    (__int64)v7,
    (__int64)v7,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v8 = 0LL;
  LOBYTE(v4) = 5;
  v8 = HmgShareLockCheckIgnoreStockBit((__int64)a1, v4);
  v5 = (unsigned int)ValidUmpdHsurf((__int64)a1) && EngMarkBandingSurface(a1);
  if ( v8 )
  {
    DEC_SHARE_REF_CNT(v8);
  }
  PopThreadGuardedObject((__int64)v7);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v9);
  return v5;
}
