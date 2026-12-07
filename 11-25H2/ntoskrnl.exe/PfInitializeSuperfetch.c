/*
 * XREFs of PfInitializeSuperfetch
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExWaitForRundownProtectionRelease
 *     memset_0
 *     PfpParametersInitialize
 *     PfpPartitionGlobalContextInitialize
 *     PfpRpStart
 *     PfpScenCtxInitialize
 *     PfpScenCtxStart
 *     PfSnInitializePrefetcher
 *     ZwNotifyChangeKey
 */

__int64 PfInitializeSuperfetch()
{
  int v0; // edx
  int v1; // r8d
  unsigned int v2; // eax
  unsigned int v3; // ecx

  PfpParametersInitialize((__int64)&PfGlobals);
  memset_0(&unk_140E672B8, 0, 0xA0uLL);
  v0 = -1;
  qword_140E672E8 = 0LL;
  qword_140E67310 = 0LL;
  v1 = -1;
  qword_140E67330 = 0LL;
  v2 = 8;
  qword_140E67338 = 0LL;
  v3 = 8;
  unk_140E672B8 = 0LL;
  qword_140E672C0 = 0LL;
  do
  {
    ++v1;
    v3 >>= 1;
  }
  while ( v3 );
  qword_140E672FC = 0LL;
  dword_140E672F8 = v1;
  qword_140E672F0 = 0LL;
  do
  {
    ++v0;
    v2 >>= 1;
  }
  while ( v2 );
  qword_140E67324 = 0LL;
  qword_140E672C8 = (__int64)&unk_140E672D0;
  dword_140E67320 = v0;
  qword_140E67318 = 0LL;
  stru_140E67340.Count = 0LL;
  ExWaitForRundownProtectionRelease(&stru_140E67340);
  if ( (xmmword_140E67064 & 2) != 0 )
  {
    PfpRpStart((__int64)&unk_140E672B8);
  }
  PfpScenCtxInitialize((__int64)&qword_140E67240);
  PfpScenCtxStart((__int64)&qword_140E67240);
  RunRef.Count = 0LL;
  ExWaitForRundownProtectionRelease(&RunRef);
  _InterlockedExchange64((volatile __int64 *)&RunRef, 1LL);
  dword_140E67388 |= 1u;
  qword_140E67380 = (__int64)&qword_140E67378;
  qword_140E67378 = (__int64)&qword_140E67378;
  qword_140E67368 = 0LL;
  qword_140E67370 = 0LL;
  PfSnInitializePrefetcher();
  PfpPartitionGlobalContextInitialize(qword_140E67398);
  PfKernelGlobals = 0x23C34600uLL / KeMaximumIncrement;
  xmmword_140F0F6A8 = 0LL;
  if ( KeyHandle )
  {
    ZwNotifyChangeKey(KeyHandle, 0LL, ApcRoutine, (PVOID)1, &IoStatusBlock, 0x1000000Fu, 0, &unk_140E67060, 4u, 1u);
  }
  return 0LL;
}
