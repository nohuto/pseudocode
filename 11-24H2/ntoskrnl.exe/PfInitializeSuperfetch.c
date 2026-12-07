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
  memset_0(&unk_140E67208, 0, 0xA0uLL);
  v0 = -1;
  qword_140E67238 = 0LL;
  qword_140E67260 = 0LL;
  v1 = -1;
  qword_140E67280 = 0LL;
  v2 = 8;
  qword_140E67288 = 0LL;
  v3 = 8;
  unk_140E67208 = 0LL;
  qword_140E67210 = 0LL;
  do
  {
    ++v1;
    v3 >>= 1;
  }
  while ( v3 );
  qword_140E6724C = 0LL;
  dword_140E67248 = v1;
  qword_140E67240 = 0LL;
  do
  {
    ++v0;
    v2 >>= 1;
  }
  while ( v2 );
  qword_140E67274 = 0LL;
  qword_140E67218 = (__int64)&unk_140E67220;
  dword_140E67270 = v0;
  qword_140E67268 = 0LL;
  stru_140E67290.Count = 0LL;
  ExWaitForRundownProtectionRelease(&stru_140E67290);
  if ( (xmmword_140E66FB4 & 2) != 0 )
  {
    PfpRpStart((__int64)&unk_140E67208);
  }
  PfpScenCtxInitialize((__int64)&qword_140E67190);
  PfpScenCtxStart((__int64)&qword_140E67190);
  RunRef.Count = 0LL;
  ExWaitForRundownProtectionRelease(&RunRef);
  _InterlockedExchange64((volatile __int64 *)&RunRef, 1LL);
  dword_140E672D8 |= 1u;
  qword_140E672D0 = (__int64)&qword_140E672C8;
  qword_140E672C8 = (__int64)&qword_140E672C8;
  qword_140E672B8 = 0LL;
  qword_140E672C0 = 0LL;
  PfSnInitializePrefetcher();
  PfpPartitionGlobalContextInitialize(qword_140E672E8);
  PfKernelGlobals = 0x23C34600uLL / KeMaximumIncrement;
  xmmword_140F0F648 = 0LL;
  if ( KeyHandle )
  {
    ZwNotifyChangeKey(KeyHandle, 0LL, ApcRoutine, (PVOID)1, &IoStatusBlock, 0x1000000Fu, 0, &unk_140E66FB0, 4u, 1u);
  }
  return 0LL;
}
