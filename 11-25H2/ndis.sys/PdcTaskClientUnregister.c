/*
 * XREFs of PdcTaskClientUnregister
 * Callers:
 *     ?ndisMDeRegisterPDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     PdcAcquireRwLockExclusive
 *     PdcpPortReleaseResources
 *     PdcReleaseRwLockExclusive
 */

__int64 __fastcall PdcTaskClientUnregister(unsigned __int64 *P)
{
  unsigned int v1; // ebp
  _EX_RUNDOWN_REF *v3; // rdi

  v1 = 0;
  if ( P && *(_DWORD *)P == 1667458128 )
  {
    PdcAcquireRwLockExclusive(P + 1);
    v3 = (_EX_RUNDOWN_REF *)P[5];
    ExWaitForRundownProtectionRelease(v3 + 1);
    ExRundownCompleted(v3 + 1);
    PdcpPortReleaseResources(v3);
    P[5] = 0LL;
    *(_DWORD *)P = 0;
    PdcReleaseRwLockExclusive((__int64)(P + 1));
    ExFreePoolWithTag(P, 0);
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return v1;
}
