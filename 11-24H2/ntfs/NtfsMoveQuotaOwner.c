/*
 * XREFs of NtfsMoveQuotaOwner @ 0x1402484AC
 * Callers:
 *     NtfsModifySecurity @ 0x1401D5F3C (NtfsModifySecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsInitializeQuotaControlBlock @ 0x14023D3E0 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 */

void __fastcall NtfsMoveQuotaOwner(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  int v8; // esi
  int OwnerId; // r12d
  int v11; // r9d
  __int64 v12; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A0h] BYREF
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  __int64 v16; // [rsp+68h] [rbp-90h]
  _QWORD v17[17]; // [rsp+70h] [rbp-88h] BYREF

  v14 = 0LL;
  Owner = 0LL;
  OwnerDefaulted[0] = 0;
  if ( *(_QWORD *)(a2 + 120) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(a3, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && OwnerSecurityDescriptor != -1073741807
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0x2A0D1Au);
      }
      NtfsRaiseStatusInternal(a1, v8, 0, a2, 2755866LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId(a1, Owner);
      if ( OwnerId != *(_DWORD *)(a2 + 264) )
      {
        memset(v17, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL), 0);
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v17) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2755923, v11, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0D53LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0D53u);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2755923LL);
        }
        v16 = v17[0] + *(unsigned __int16 *)(v17[0] + 20LL);
        v14 = -*(_QWORD *)(v16 + 56);
        NtfsCleanupAttributeContext(v16, v17);
        NtfsUpdateFileQuota(a1, a2, &v14, 1, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = -v14;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 120);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 264) = OwnerId;
        *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), OwnerId);
        v14 = -v14;
        NtfsUpdateFileQuota(a1, a2, &v14, 1, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v12, v17);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 184LL), 0);
      }
    }
  }
}
