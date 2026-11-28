/*
 * XREFs of NtfsUpdateFileQuota @ 0x14020760C
 * Callers:
 *     NtfsConditionallyUpdateQuota @ 0x140031C94 (NtfsConditionallyUpdateQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1400EB170 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     TxfDoModifySecurityWork @ 0x1401EE3FC (TxfDoModifySecurityWork.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsCreateIndex @ 0x1402108F8 (NtfsCreateIndex.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsFixupQuota @ 0x14023CF24 (NtfsFixupQuota.c)
 *     NtfsMoveQuotaOwner @ 0x1402483CC (NtfsMoveQuotaOwner.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TotalUserQuotaCharge @ 0x140035818 (TotalUserQuotaCharge.c)
 *     Feature_591108408__private_IsEnabledDeviceUsageNoInline @ 0x14003F348 (Feature_591108408__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLogEvent @ 0x14005633C (NtfsLogEvent.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsPostUserLimit @ 0x1400EAA9C (NtfsPostUserLimit.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsAllocateDiskFullContext @ 0x140171C84 (NtfsAllocateDiskFullContext.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsMarkQuotaCorrupt @ 0x140206324 (NtfsMarkQuotaCorrupt.c)
 *     NtfsAcquireQuotaControl @ 0x1402073F0 (NtfsAcquireQuotaControl.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtOfsUpdateRecord @ 0x1402B1F5C (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v9; // r14
  __int64 v10; // r15
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rax
  _WORD *v14; // rax
  int v15; // edx
  int Record; // ebx
  __int64 v17; // rcx
  __int64 v18; // rdi
  unsigned __int16 *v19; // rax
  __int64 v20; // rdx
  bool v21; // sf
  unsigned __int64 v22; // rbx
  int v23; // edx
  __int64 v24; // rdx
  ULONG v25; // eax
  unsigned __int64 v26; // rbx
  ULONG v27; // eax
  __int64 v28; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  int v31; // [rsp+50h] [rbp-108h]
  __int64 v32; // [rsp+58h] [rbp-100h]
  __int128 v33; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v34; // [rsp+70h] [rbp-E8h]
  unsigned __int16 *v35; // [rsp+78h] [rbp-E0h]
  __int64 v36; // [rsp+80h] [rbp-D8h]
  __int128 v37; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+98h] [rbp-C0h]
  int v39; // [rsp+A0h] [rbp-B8h]
  __int64 v40[2]; // [rsp+A8h] [rbp-B0h] BYREF
  PVOID Bcb[2]; // [rsp+B8h] [rbp-A0h]
  __int64 v42[12]; // [rsp+D0h] [rbp-88h] BYREF

  memset(v42, 0, 0x58uLL);
  v33 = 0LL;
  v34 = 0LL;
  LODWORD(v35) = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  *(_OWORD *)v40 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 120);
  v10 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A1322u);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757410LL);
  }
  Bcb[1] = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2757441, v11, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A1341LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A1341u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757441LL);
  }
  v12 = v42[0] + *(unsigned __int16 *)(v42[0] + 20);
  v32 = *(_QWORD *)(v12 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v13 = v32;
  if ( v32 < 0 )
    v13 = 0LL;
  if ( a4 )
  {
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, Length, 0, 0, 0, 0, (__int64)v42);
  }
  else
  {
    *(_QWORD *)(v12 + 56) = v13;
  }
  NtfsAcquireQuotaControl(a1, v9);
  v14 = NtfsAddStructToRollbackList(a1, 1858, v9, 1);
  v15 = *((_DWORD *)v14 + 1);
  if ( (v15 & 1) == 0 )
  {
    *((_QWORD *)v14 + 4) = *(_QWORD *)(v9 + 64);
    *((_DWORD *)v14 + 1) = v15 | 1;
  }
  LODWORD(v37) = 4;
  *((_QWORD *)&v37 + 1) = v9 + 4;
  v38 = 0LL;
  Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v10 + 136), (__int64)&v37, (__int64)&v33, (__int64)v40, v9 + 16);
  if ( (unsigned int)Feature_591108408__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( Record < 0
      || (unsigned int)v34 < 0x38
      || 4 * *((unsigned __int8 *)v35 + 49) + 56 != (_DWORD)v34
      || !RtlValidSid(v35 + 24) )
    {
LABEL_16:
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
      goto LABEL_57;
    }
  }
  else if ( Record < 0 || (unsigned int)v34 < 0x38 || 4 * *((unsigned __int8 *)v35 + 49) + 56 != (_DWORD)v34 )
  {
    goto LABEL_16;
  }
  v18 = v9 + 56;
  v36 = v9 + 56;
  v19 = v35;
  *(_OWORD *)(v9 + 56) = *(_OWORD *)v35;
  *(_OWORD *)(v9 + 72) = *((_OWORD *)v19 + 1);
  *(_OWORD *)(v9 + 88) = *((_OWORD *)v19 + 2);
  v20 = *(_QWORD *)(v9 + 64);
  v21 = *a3 + v20 < 0;
  *(_QWORD *)(v9 + 64) = *a3 + v20;
  if ( v21 )
    *(_QWORD *)(v9 + 64) = 0LL;
  v31 = 16;
  if ( *(_BYTE *)(a1 + 28) == 18 )
  {
    v18 = v36;
    *(_QWORD *)(v36 + 16) = MEMORY[0xFFFFF78000000014];
    v31 = 24;
  }
  if ( a5 && *a3 > 0 )
  {
    if ( (unsigned __int64)TotalUserQuotaCharge(v10, v18, v9) > *(_QWORD *)(v18 + 32)
      && TotalUserQuotaCharge(v10, v18, v9) >= *(_QWORD *)(v18 + 32) + (unsigned __int64)*(unsigned int *)(v10 + 356) )
    {
      v22 = MEMORY[0xFFFFF78000000014];
      v18 = v36;
      *(_QWORD *)(v36 + 16) = MEMORY[0xFFFFF78000000014];
      v23 = *(_DWORD *)(v10 + 4504);
      if ( (v23 & 0x100) == 0
        || (*(_DWORD *)(v18 + 4) & 2) != 0 && v22 <= NtfsMaxQuotaNotifyRate + *(_QWORD *)(v18 + 40) )
      {
        if ( (v23 & 0x20) != 0 && *(_DWORD *)(v10 + 4688) != *(_DWORD *)(v9 + 4) )
        {
          v28 = *a3;
          if ( *a3 <= 0 )
            v28 = -*a3;
          NtfsAllocateDiskFullContext(a1, v28, 0x27A002A141ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A141Fu);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757663LL);
        }
      }
      else
      {
        if ( (v23 & 0x20) != 0 && *(_DWORD *)(v10 + 4688) != *(_DWORD *)(v9 + 4) )
        {
          NtfsPostUserLimit(a1, v10, v9);
          v24 = *a3;
          if ( *a3 <= 0 )
            v24 = -*a3;
          NtfsAllocateDiskFullContext(a1, v24, 0x279002A13F9LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A13FAu);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757626LL);
        }
        v25 = RtlLengthSid(v35 + 24);
        if ( NtfsLogEvent(a1, v35, v25 + 48, 1, 1074004005, 0) )
        {
          *(_QWORD *)(v18 + 40) = v22;
          *(_DWORD *)(v18 + 4) |= 2u;
          v31 = 48;
        }
      }
    }
    if ( (unsigned __int64)TotalUserQuotaCharge(v10, v18, v9) > *(_QWORD *)(v18 + 24) )
    {
      v26 = MEMORY[0xFFFFF78000000014];
      v18 = v36;
      *(_QWORD *)(v36 + 16) = MEMORY[0xFFFFF78000000014];
      if ( v26 > NtfsMaxQuotaNotifyRate + *(_QWORD *)(v18 + 40) )
      {
        if ( (*(_DWORD *)(v10 + 4504) & 0x80u) != 0 )
        {
          v27 = RtlLengthSid(v35 + 24);
          if ( NtfsLogEvent(a1, v35, v27 + 48, 1, 1074004004, 0) )
          {
            *(_QWORD *)(v18 + 40) = v26;
            v31 = 48;
          }
        }
        *(_DWORD *)(v18 + 4) &= ~2u;
      }
    }
  }
  *(_DWORD *)(v18 + 4) &= ~4u;
  *((_QWORD *)&v33 + 1) = v9 + 4;
  v35 = (unsigned __int16 *)v18;
  LODWORD(v34) = v31;
  LOBYTE(Lengtha) = 0;
  NtOfsUpdateRecord(a1, *(_QWORD *)(v10 + 136), Lengtha, v9 + 16, (__int64)v40);
LABEL_57:
  NtfsCleanupAttributeContext(v17, v42);
  if ( Bcb[1] )
    CcUnpinData(Bcb[1]);
}
