/*
 * XREFs of PspInitPhase1
 * Callers:
 *     PsInitSystem
 * Callees:
 *     KeBugCheck
 *     ObInsertObject
 *     PspCreateSecureSystemProcess
 *     PspInitializeBackgroundActivityModeratorCallouts
 *     PspInitializeCpuPartitionsPhase1
 *     PspInitializeDesktopActivityModeratorCallouts
 *     PspInitializeDxgExtensionHost
 *     PspInitializeHwTraceCallouts
 *     PspInitializeMMCSSCallouts
 *     PspInitializeNetRateControl
 *     PspInitializeOctagonExtensionHost
 *     PspInitializeSecExtensionHost
 */

bool PspInitPhase1()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx

  if ( ObInsertObject(PspSystemPartition, 0LL, 0x1F0003u, 0, 0LL, &PspSystemPartitionHandle) < 0
    || (int)PspInitializeCpuPartitionsPhase1() < 0 )
  {
    KeBugCheck(0x60u);
  }
  return PspInitializeNetRateControl(v1, v0)
      && (int)PspInitializeBackgroundActivityModeratorCallouts(v3, v2) >= 0
      && (int)PspInitializeDesktopActivityModeratorCallouts(v5, v4) >= 0
      && (int)PspInitializeMMCSSCallouts(v7, v6) >= 0
      && (int)PspInitializeHwTraceCallouts(v9, v8) >= 0
      && (int)PspInitializeOctagonExtensionHost(v11, v10) >= 0
      && (int)PspInitializeSecExtensionHost(v13, v12) >= 0
      && (int)PspInitializeDxgExtensionHost() >= 0
      && PspCreateSecureSystemProcess();
}
