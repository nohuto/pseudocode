/*
 * XREFs of HalpMcaSetFeatureFlags
 * Callers:
 *     HalpInitializeMce
 * Callees:
 *     HalpCpuID
 *     HalpGetCpuVendor
 *     HalpIsCmciImplemented
 */

char __fastcall HalpMcaSetFeatureFlags(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  signed __int32 v8[8]; // [rsp+0h] [rbp-30h] BYREF
  int v9; // [rsp+40h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+18h] BYREF
  int v11; // [rsp+50h] [rbp+20h] BYREF

  v9 = 0;
  v10 = 0;
  v11 = 0;
  LOBYTE(v2) = HalpGetCpuVendor(a1, a2);
  if ( (_BYTE)v2 == 2 )
  {
    HalpMceBroadcast = 1;
    if ( !HalpIsCmciImplemented(v4, v3) )
    {
      HalpMcaPollForCmc = 1;
    }
    v2 = __readmsr(0x179u);
    if ( (v2 & 0x1000000) != 0 )
    {
      HalpMcaRecoverySupported = 1;
    }
    if ( (v2 & 0x4000000) != 0 )
    {
      HalpMcaExtendedLoggingSupported = 1;
    }
  }
  else
  {
    if ( (_BYTE)v2 != 1 )
    {
      goto LABEL_17;
    }
    HalpCpuID(0x80000000, &v10, &v9, &v9, &v9);
    v6 = 2147483655LL;
    if ( v10 >= 0x80000007 )
    {
      HalpCpuID(0x80000007, &v9, &v11, &v9, &v9);
      if ( (v11 & 2) != 0 )
      {
        HalpMcaRecoverySupported = 1;
      }
      if ( (v11 & 1) != 0 )
      {
        HalpMcaOverflowRecoverySupported = 1;
      }
      if ( (v11 & 8) != 0 )
      {
        HalpMcaScalableRasSupported = 1;
      }
    }
    LOBYTE(v2) = HalpIsCmciImplemented(v6, v5);
    if ( !(_BYTE)v2 )
    {
LABEL_17:
      HalpMcaPollForCmc = 1;
    }
  }
  HalpMcaBanksValidOnBoot = 1;
  HalpMcaMiscImplemented = 1;
  _InterlockedOr(v8, 0);
  return v2;
}
