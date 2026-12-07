/*
 * XREFs of KsepMatchInitMachineInfo
 * Callers:
 *     KseInitialize
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     KsepMatchInitAcpiOemInfo
 *     KsepMatchInitBiosInfo
 *     KsepMatchInitCpuInfo
 */

__int64 __fastcall KsepMatchInitMachineInfo(__int64 a1)
{
  int matched; // eax
  int v2; // ebx
  __int64 v3; // rcx
  char v4; // al
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  __int64 v7; // rcx
  char v8; // al
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rcx
  char v12; // al

  matched = KsepMatchInitAcpiOemInfo(a1);
  v2 = matched;
  if ( matched < 0 )
  {
    v3 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v3 + 1] = matched;
    v4 = KsepDebugFlag;
    KsepHistoryErrors[2 * v3] = 655516;
    if ( (v4 & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: KsepMatchInitAcpiOemInfo failed [0x%08x]\n", v2);
    }
    KsepLogError(0, "KSE: KsepMatchInitAcpiOemInfo failed [0x%08x]\n", v2);
  }
  v5 = KsepMatchInitCpuInfo();
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v7 + 1] = v5;
    v8 = KsepDebugFlag;
    KsepHistoryErrors[2 * v7] = 655522;
    if ( (v8 & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: KsepMatchInitCpuInfo failed\n [0x%08x]\n", v6);
    }
    KsepLogError(0, "KSE: KsepMatchInitCpuInfo failed\n [0x%08x]\n", v6);
  }
  v9 = KsepMatchInitBiosInfo();
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v11 + 1] = v9;
    v12 = KsepDebugFlag;
    KsepHistoryErrors[2 * v11] = 655528;
    if ( (v12 & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: KsepMatchInitBiosInfo failed [0x%08x]\n", v10);
    }
    KsepLogError(0, "KSE: KsepMatchInitBiosInfo failed [0x%08x]\n", v10);
  }
  KsepMatchMachineInfo = (__int64)&xmmword_140E61FF0;
  qword_140F10A88 = (__int64)&xmmword_140E62450;
  qword_140F10A90 = (__int64)&xmmword_140E62488;
  qword_140F10A98 = (__int64)&xmmword_140E624D0;
  return 0LL;
}
