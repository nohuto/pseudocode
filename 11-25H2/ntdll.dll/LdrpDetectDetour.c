/*
 * XREFs of LdrpDetectDetour
 * Callers:
 *     LdrpEnableParallelLoading
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpLogInternal
 *     TpReleaseWork
 *     TpWaitForWork
 *     ZwQueryInformationThread
 */

void LdrpDetectDetour()
{
  _QWORD *v0; // rdx
  unsigned int i; // ecx
  _QWORD *v2; // r8
  __int64 v3; // rax
  char v4; // [rsp+28h] [rbp-10h]
  int ThreadInformation; // [rsp+40h] [rbp+8h] BYREF

  ThreadInformation = 0;
  if ( !LdrpDetourExist )
  {
    v0 = &LdrpThunkSignature;
    for ( i = 0; i < 5; ++i )
    {
      v2 = (_QWORD *)LdrpCriticalLoaderFunctions[i];
      v3 = *v0 - *v2;
      if ( *v0 == *v2 )
      {
        v3 = v0[1] - v2[1];
      }
      if ( v3 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrmap.c",
          4203LL,
          "LdrpDetectDetour",
          2,
          "!!! Detour detected, disable parallel loading\n",
          v4);
        LdrpDetourExist = 1;
        break;
      }
      v0 += 2;
    }
    if ( ZwQueryInformationThread(
           (HANDLE)0xFFFFFFFFFFFFFFFELL,
           ThreadDynamicCodePolicyInfo,
           &ThreadInformation,
           4u,
           0LL) >= 0
      && ThreadInformation == 1 )
    {
      LdrpDetourExist = 1;
    }
    else if ( !LdrpDetourExist )
    {
      return;
    }
    if ( LdrpMapAndSnapWork )
    {
      TpWaitForWork(LdrpMapAndSnapWork, 1u);
      TpReleaseWork(LdrpMapAndSnapWork);
      LdrpMapAndSnapWork = 0LL;
    }
  }
}
