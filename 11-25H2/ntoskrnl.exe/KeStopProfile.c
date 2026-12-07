/*
 * XREFs of KeStopProfile
 * Callers:
 *     EtwpCoverageSamplerStop
 *     EtwpDisableKernelTrace
 *     EtwTimeProfileReset
 *     ExpProfileDelete
 *     KeStartProfile
 *     NtStopProfile
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeIpiGenericCall
 *     KiStopProfileTarget
 *     memset_0
 */

char __fastcall KeStopProfile(ULONG_PTR a1)
{
  ULONG_PTR Context; // [rsp+20h] [rbp-E0h] BYREF
  int v4; // [rsp+28h] [rbp-D8h]
  int v5; // [rsp+2Ch] [rbp-D4h]
  int v6; // [rsp+30h] [rbp-D0h]
  int v7; // [rsp+34h] [rbp-CCh]
  _BYTE v8[256]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+138h] [rbp+38h]
  char v10; // [rsp+140h] [rbp+40h]

  memset_0(v8, 0, 0x110uLL);
  v5 = KeNumberProcessors_0;
  v7 = 0;
  Context = a1;
  v4 = KeNumberProcessors_0;
  v6 = 2097153;
  memset_0(v8, 0, sizeof(v8));
  if ( (unsigned int)KeNumberProcessors_0 <= 1 )
  {
    KiStopProfileTarget((__int64 *)&Context);
  }
  else
  {
    KeIpiGenericCall((PKIPI_BROADCAST_WORKER)KiStopProfileTarget, (ULONG_PTR)&Context);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v10;
}
