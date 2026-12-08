/*
 * XREFs of NtfsUpdateFileQuota
 * Callers:
 *     NtfsAddSparseAllocation
 *     NtfsConditionallyUpdateQuota
 *     NtfsCreateAttribute
 *     NtfsCreateIndex
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsFixupQuota
 *     NtfsMoveQuotaOwner
 *     NtfsRepairPerFileQuota
 *     TxfDoModifySecurityWork
 * Callees:
 *     Feature_591108408__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAddStructToRollbackList
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLogEvent
 *     NtfsLookupInFileRecord
 *     NtfsMarkQuotaCorrupt
 *     NtfsPostUserLimit
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 *     TotalUserQuotaCharge
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  _WORD *v14; // rax
  int v15; // edx
  int Record; // ebx
  __int64 v17; // rcx
  __int64 v18; // rdi
  _QWORD *v19; // rax
  __int64 v20; // rdx
  bool v21; // sf
  int v22; // edx
  __int64 v23; // rdx
  ULONG v24; // eax
  ULONG v25; // eax
  __int64 v26; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  int v29; // [rsp+50h] [rbp-108h]
  __int64 v30; // [rsp+58h] [rbp-100h] BYREF
  __int128 v31; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v32; // [rsp+70h] [rbp-E8h]
  _QWORD *v33; // [rsp+78h] [rbp-E0h]
  __int64 v34; // [rsp+80h] [rbp-D8h]
  __int128 v35; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+98h] [rbp-C0h]
  int v37; // [rsp+A0h] [rbp-B8h]
  __int64 v38[2]; // [rsp+A8h] [rbp-B0h] BYREF
  PVOID Bcb[2]; // [rsp+B8h] [rbp-A0h]
  __int64 v40[12]; // [rsp+D0h] [rbp-88h] BYREF

  v30 = 0LL;
  memset(v40, 0, 0x58uLL);
  v31 = 0LL;
  v32 = 0LL;
  LODWORD(v33) = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  *(_OWORD *)v38 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 120);
  v10 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x2A1322u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0LL, 0LL, 2757410LL);
  }
  Bcb[1] = 0LL;
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          a2,
          (const UNICODE_STRING *)(a2 + 8),
          16LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v40) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x8F002A1341LL, v11, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8F002A1341LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2A1341u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 2757441LL);
  }
  v12 = v40[0] + *(unsigned __int16 *)(v40[0] + 20);
  v30 = *(_QWORD *)(v12 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v13 = v30;
  if ( v30 < 0 )
  {
    v13 = 0LL;
    v30 = 0LL;
  }
  if ( a4 )
  {
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, 0x38u, &v30, Length, 0, 0, 0, 0, v40);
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
  LODWORD(v35) = 4;
  *((_QWORD *)&v35 + 1) = v9 + 4;
  v36 = 0LL;
  Record = NtOfsFindRecord(
             (_LIST_ENTRY *)a1,
             *(_QWORD *)(v10 + 136),
             (__int64)&v35,
             (__int64)&v31,
             (__int64)v38,
             v9 + 16);
  if ( (unsigned int)Feature_591108408__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( Record < 0
      || (unsigned int)v32 < 0x38
      || 4 * *((unsigned __int8 *)v33 + 49) + 56 != (_DWORD)v32
      || !RtlValidSid(v33 + 6) )
    {
LABEL_16:
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
      goto LABEL_57;
    }
  }
  else if ( Record < 0 || (unsigned int)v32 < 0x38 || 4 * *((unsigned __int8 *)v33 + 49) + 56 != (_DWORD)v32 )
  {
    goto LABEL_16;
  }
  v18 = v9 + 56;
  v34 = v9 + 56;
  v19 = v33;
  *(_OWORD *)(v9 + 56) = *(_OWORD *)v33;
  *(_OWORD *)(v9 + 72) = *((_OWORD *)v19 + 1);
  *(_OWORD *)(v9 + 88) = *((_OWORD *)v19 + 2);
  v20 = *(_QWORD *)(v9 + 64);
  v21 = *a3 + v20 < 0;
  *(_QWORD *)(v9 + 64) = *a3 + v20;
  if ( v21 )
  {
    *(_QWORD *)(v9 + 64) = 0LL;
  }
  v29 = 16;
  if ( *(_BYTE *)(a1 + 28) == 18 )
  {
    v18 = v34;
    *(_QWORD *)(v34 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v29 = 24;
  }
  if ( a5 && *a3 > 0 )
  {
    if ( (unsigned __int64)TotalUserQuotaCharge(v10, v18, v9) > *(_QWORD *)(v18 + 32)
      && TotalUserQuotaCharge(v10, v18, v9) >= *(_QWORD *)(v18 + 32) + (unsigned __int64)*(unsigned int *)(v10 + 356) )
    {
      v18 = v34;
      *(_QWORD *)(v34 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v22 = *(_DWORD *)(v10 + 4504);
      if ( (v22 & 0x100) == 0
        || (*(_DWORD *)(v18 + 4) & 2) != 0
        && *(_QWORD *)&SharedUserData.SystemTime.LowPart <= (unsigned __int64)(NtfsMaxQuotaNotifyRate
                                                                             + *(_QWORD *)(v18 + 40)) )
      {
        if ( (v22 & 0x20) != 0 && *(_DWORD *)(v10 + 4688) != *(_DWORD *)(v9 + 4) )
        {
          v26 = *a3;
          if ( *a3 <= 0 )
          {
            v26 = -*a3;
          }
          NtfsAllocateDiskFullContext(a1, v26, 0x27A002A141ELL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x2A141Fu);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, (_LIST_ENTRY *)a2, 2757663LL);
        }
      }
      else
      {
        if ( (v22 & 0x20) != 0 && *(_DWORD *)(v10 + 4688) != *(_DWORD *)(v9 + 4) )
        {
          NtfsPostUserLimit(a1, v10, v9);
          v23 = *a3;
          if ( *a3 <= 0 )
          {
            v23 = -*a3;
          }
          NtfsAllocateDiskFullContext(a1, v23, 0x279002A13F9LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x2A13FAu);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, (_LIST_ENTRY *)a2, 2757626LL);
        }
        v24 = RtlLengthSid(v33 + 6);
        if ( NtfsLogEvent(a1, v33, v24 + 48, 1, 1074004005, 0) )
        {
          *(_QWORD *)(v18 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_DWORD *)(v18 + 4) |= 2u;
          v29 = 48;
        }
      }
    }
    if ( (unsigned __int64)TotalUserQuotaCharge(v10, v18, v9) > *(_QWORD *)(v18 + 24) )
    {
      v18 = v34;
      *(_QWORD *)(v34 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart > (unsigned __int64)(NtfsMaxQuotaNotifyRate
                                                                            + *(_QWORD *)(v18 + 40)) )
      {
        if ( (*(_DWORD *)(v10 + 4504) & 0x80u) != 0 )
        {
          v25 = RtlLengthSid(v33 + 6);
          if ( NtfsLogEvent(a1, v33, v25 + 48, 1, 1074004004, 0) )
          {
            *(_QWORD *)(v18 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v29 = 48;
          }
        }
        *(_DWORD *)(v18 + 4) &= ~2u;
      }
    }
  }
  *(_DWORD *)(v18 + 4) &= ~4u;
  *((_QWORD *)&v31 + 1) = v9 + 4;
  v33 = (_QWORD *)v18;
  LODWORD(v32) = v29;
  LOBYTE(Lengtha) = 0;
  NtOfsUpdateRecord((_LIST_ENTRY *)a1, *(_QWORD *)(v10 + 136), 1LL, (__int64)&v31, Lengtha, v9 + 16, (__int64)v38);
LABEL_57:
  NtfsCleanupAttributeContext(v17, v40);
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
  }
}
