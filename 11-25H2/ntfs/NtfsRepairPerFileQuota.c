/*
 * XREFs of NtfsRepairPerFileQuota @ 0x1400EB170
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsLoadSecurityDescriptor @ 0x140191FA0 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 *     NtfsCalculateQuotaAdjustment @ 0x14023D020 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsInitializeQuotaControlBlock @ 0x14023D300 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsGetOwnerId @ 0x14024847C (NtfsGetOwnerId.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x140261F98 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsGrowStandardInformation @ 0x14027D9AC (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsRepairPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  NTSTATUS OwnerSecurityDescriptor; // [rsp+34h] [rbp-34h]
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  PSID Owner[5]; // [rsp+40h] [rbp-28h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+88h] [rbp+20h] BYREF

  v7 = 0LL;
  Owner[0] = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  Owner[1] = (PSID)v4;
  OwnerDefaulted = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL) + 184LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
    *(_DWORD *)(a2 + 264) = 0;
    if ( *(_QWORD *)(a2 + 120) )
      NtfsDereferenceQuotaControlBlock(v4, a2 + 120, 0LL);
    if ( !*(_QWORD *)(a2 + 208) )
      NtfsLoadSecurityDescriptor(a1, a2);
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(
                                (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
                                Owner,
                                &OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && OwnerSecurityDescriptor != -1073741807
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0x2A1279u);
      }
      NtfsRaiseStatusInternal(a1, OwnerSecurityDescriptor, 0, a2, 2757241LL);
    }
    if ( !Owner[0] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 0x2A127Eu);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, a2, 2757246LL);
    }
    *(_DWORD *)(a2 + 264) = NtfsGetOwnerId(a1, Owner[0]);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      NtfsUpdateStandardInformation(a1, a2);
    else
      NtfsGrowStandardInformation(a1, a2);
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(v4, *(unsigned int *)(a2 + 264));
    NtfsCalculateQuotaAdjustment(a1, a2, &v7);
    if ( v7 || (*(_DWORD *)(v4 + 4504) & 0x800) != 0 )
      NtfsUpdateFileQuota(a1, 0);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 184LL), 0);
  }
  return 0LL;
}
