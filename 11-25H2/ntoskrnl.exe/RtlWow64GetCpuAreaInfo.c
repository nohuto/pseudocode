/*
 * XREFs of RtlWow64GetCpuAreaInfo
 * Callers:
 *     PspWow64ReadOrWriteThreadCpuArea
 *     RtlpWalkFrameChain
 * Callees:
 *     RtlGetExtendedContextLength2
 *     RtlpArchContextFlagFromMachine
 *     RtlpGetContextFlagsLocation
 *     RtlpGetLegacyContextLength
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

__int64 __fastcall RtlWow64GetCpuAreaInfo(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // rdi
  int v6; // eax
  ULONG v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 result; // rax
  ULONG ContextLength; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 EnabledFeatures; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  *(_QWORD *)(a3 + 24) = a1;
  v13 = 0;
  ContextLength = 0;
  v6 = RtlpArchContextFlagFromMachine(0x14Cu);
  v7 = v6;
  if ( !v6 )
  {
    return 3221225485LL;
  }
  RtlpGetLegacyContextLength(v6, 0LL, &v13);
  if ( (v7 & 0x10000) != 0 )
  {
    EnabledFeatures = SharedUserData.XState.EnabledFeatures;
    RtlpRemoveArchDisallowedXStateFeatures(v7, &EnabledFeatures);
    v3 = EnabledFeatures & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (EnabledFeatures & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      v7 |= 0x10040u;
    }
  }
  RtlGetExtendedContextLength2(v7, &ContextLength, v3);
  v8 = ~(v13 - 1LL) & (a1 + v13 + 3LL);
  v9 = v8 + ContextLength + 7LL;
  *(_QWORD *)a3 = v8;
  *(_QWORD *)(a3 + 8) = v9 & 0xFFFFFFFFFFFFFFF8uLL;
  *(_QWORD *)(a3 + 16) = RtlpGetContextFlagsLocation(v8, v7);
  *(_DWORD *)(a3 + 32) = v7;
  *(_QWORD *)(a3 + 40) = (v10 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
  result = 0LL;
  *(_WORD *)(a3 + 36) = 332;
  return result;
}
