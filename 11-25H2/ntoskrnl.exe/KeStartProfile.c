/*
 * XREFs of KeStartProfile
 * Callers:
 *     EtwpCoverageSamplerStart
 *     EtwpEnableKernelTrace
 *     EtwpTimeProfileStart
 *     KiInitializeCacheErrataSupport
 *     NtStartProfile
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeIpiGenericCall
 *     KeQueryMaximumProcessorCountEx
 *     KeStopProfile
 *     KiStartProfileTarget
 *     memset_0
 */

__int64 __fastcall KeStartProfile(ULONG_PTR a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v3; // rcx
  int v4; // ebx
  PVOID v5; // rcx
  ULONG_PTR Context; // [rsp+28h] [rbp-E0h] BYREF
  int v8; // [rsp+30h] [rbp-D8h]
  int v9; // [rsp+34h] [rbp-D4h]
  int v10; // [rsp+38h] [rbp-D0h]
  int v11; // [rsp+40h] [rbp-C8h]
  int v12; // [rsp+44h] [rbp-C4h]
  _BYTE v13[256]; // [rsp+48h] [rbp-C0h] BYREF
  PVOID P; // [rsp+148h] [rbp+40h]
  char v15; // [rsp+158h] [rbp+50h]

  memset_0(&Context, 0, 0x138uLL);
  v9 = KeNumberProcessors_0;
  v12 = 0;
  v8 = KeNumberProcessors_0;
  v11 = 2097153;
  Context = a1;
  memset_0(v13, 0, sizeof(v13));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * MaximumProcessorCount + 292, 'forP');
  if ( P )
  {
    v4 = guard_dispatch_icall_no_overrides(v3);
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
    if ( (unsigned int)KeNumberProcessors_0 <= 1 )
    {
      KiStartProfileTarget((__int64 *)&Context);
    }
    else
    {
      KeIpiGenericCall((PKIPI_BROADCAST_WORKER)KiStartProfileTarget, (ULONG_PTR)&Context);
    }
    v5 = P;
    if ( P )
    {
      ExFreePoolWithTag(P, 'forP');
    }
    if ( !v10 )
    {
      if ( !v15 )
      {
        v4 = 255;
      }
      goto LABEL_17;
    }
    if ( (v10 & 2) != 0 )
    {
      v4 = -1073741637;
    }
    else
    {
      if ( (v10 & 1) == 0 )
      {
LABEL_17:
        guard_dispatch_icall_no_overrides((__int64)v5);
        return (unsigned int)v4;
      }
      v4 = -2147483631;
    }
    KeStopProfile(a1);
    goto LABEL_17;
  }
  return (unsigned int)-1073741670;
}
