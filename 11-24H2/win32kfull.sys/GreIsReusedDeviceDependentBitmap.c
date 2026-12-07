/*
 * XREFs of GreIsReusedDeviceDependentBitmap
 * Callers:
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??1SURFREF@@QEAA@XZ
 */

__int64 __fastcall GreIsReusedDeviceDependentBitmap(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  unsigned int v5; // ebx
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  PushThreadGuardedObject(
    (__int64)v6,
    (__int64)v6,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v2) = 5;
  v3 = HmgShareLockCheck(a1, v2);
  v7 = v3;
  if ( v3 )
  {
    v5 = *(_DWORD *)(v3 + 116) & 0x2000;
    DEC_SHARE_REF_CNT(v3);
    PopThreadGuardedObject((__int64)v6);
    return v5;
  }
  else
  {
    SURFREF::~SURFREF((SURFREF *)v6);
    return 0LL;
  }
}
