/*
 * XREFs of NtfsGetOwnerId
 * Callers:
 *     NtfsCommonQueryQuota
 *     NtfsCreateNewFile
 *     NtfsFindFilesOwnedBySid
 *     NtfsFsQuotaSetInfo
 *     NtfsGetCallersUserId
 *     NtfsInitializeQuotaIndex
 *     NtfsMoveQuotaOwner
 *     NtfsQueryQuotaUserSidList
 *     NtfsRepairPerFileQuota
 * Callees:
 *     __security_check_cookie
 *     Feature_1320664378__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsMarkQuotaCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

__int64 __fastcall NtfsGetOwnerId(_LIST_ENTRY *a1, PSID Sid, char a3, __int64 a4)
{
  __int64 Flink; // rsi
  __int64 v9; // r14
  int Record; // edi
  __int64 v11; // rdi
  __int64 v13; // r13
  int v14; // edi
  char v15; // r12
  _OWORD *PoolWithTag; // rax
  _OWORD *v17; // rdi
  PVOID v18; // r12
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  _OWORD *v22; // rax
  int v23; // r12d
  void *v24; // rcx
  int v25; // [rsp+20h] [rbp-128h]
  unsigned int v26; // [rsp+40h] [rbp-108h] BYREF
  PVOID P; // [rsp+48h] [rbp-100h]
  size_t v28; // [rsp+50h] [rbp-F8h]
  __int128 v29; // [rsp+58h] [rbp-F0h] BYREF
  size_t Size; // [rsp+68h] [rbp-E0h]
  void *Src; // [rsp+70h] [rbp-D8h]
  int v32; // [rsp+78h] [rbp-D0h] BYREF
  _LIST_ENTRY *v33; // [rsp+80h] [rbp-C8h]
  _DWORD v34[2]; // [rsp+88h] [rbp-C0h] BYREF
  int *v35; // [rsp+90h] [rbp-B8h]
  __int64 v36; // [rsp+98h] [rbp-B0h]
  int v37; // [rsp+A0h] [rbp-A8h]
  __int64 v38[2]; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID Bcb[2]; // [rsp+B8h] [rbp-90h]
  __int64 v40; // [rsp+C8h] [rbp-80h]
  void *v41; // [rsp+D0h] [rbp-78h]
  __int64 v42; // [rsp+D8h] [rbp-70h]
  _QWORD *v43; // [rsp+E0h] [rbp-68h]
  int v44[2]; // [rsp+E8h] [rbp-60h]
  __int64 v45; // [rsp+F0h] [rbp-58h]
  __int64 v46[3]; // [rsp+F8h] [rbp-50h] BYREF

  v40 = a4;
  v41 = Sid;
  v33 = a1;
  v26 = 0;
  v32 = 0;
  v29 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v34[1] = 0;
  v37 = 0;
  *(_OWORD *)v38 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  P = 0LL;
  memset(v46, 0, sizeof(v46));
  Flink = (__int64)a1[6].Flink;
  v9 = *(_QWORD *)(Flink + 144);
  *(_QWORD *)v44 = v9;
  v45 = v9;
  LODWORD(v28) = RtlLengthSid(Sid);
  v34[0] = v28;
  v35 = (int *)Sid;
  v36 = 0LL;
  if ( !a4 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v9 + 184), v9, 0);
    Record = NtOfsFindRecord(a1, v9, (__int64)v34, (__int64)&v29, (__int64)v38, 0LL);
    if ( Record >= 0 )
    {
      v26 = *(_DWORD *)Src;
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v9 + 184), 0);
    if ( Record < 0 )
    {
      if ( !a3 )
      {
        return 0LL;
      }
    }
    else
    {
      if ( (*(_DWORD *)(Flink + 4504) & 0x800) == 0 )
      {
        return v26;
      }
      v11 = *(_QWORD *)(Flink + 136);
      v42 = v11;
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 184), v11, 0);
      v34[0] = 4;
      v35 = (int *)&v26;
      if ( (int)NtOfsFindRecord(a1, v11, (__int64)v34, (__int64)&v29, (__int64)v38, 0LL) >= 0 )
      {
        if ( (*((_DWORD *)Src + 1) & 4) != 0 )
        {
          v26 = 0;
        }
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
      }
      else
      {
        NtfsMarkQuotaCorrupt((__int64)a1, Flink);
        v26 = 0;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 184), 0);
      if ( v26 || !a3 )
      {
        return v26;
      }
    }
  }
  v13 = *(_QWORD *)(Flink + 136);
  v42 = v13;
  NtfsAcquireExclusiveScbEx(a1, v13, 0);
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  Bcb[1] = 0LL;
  v14 = v28;
  v34[0] = v28;
  v35 = (int *)v41;
  if ( (int)NtOfsFindRecord(a1, v9, (__int64)v34, (__int64)&v29, (__int64)v38, 0LL) < 0 )
  {
    v15 = 0;
    if ( (*(_DWORD *)(Flink + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A08D1u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC00000A2, 0LL, 0LL, 2754769LL);
    }
    v26 = (*(_DWORD *)(Flink + 4508))++;
    LODWORD(v29) = v14;
    *((_QWORD *)&v29 + 1) = v41;
    Src = &v26;
    LODWORD(Size) = 4;
    NtOfsAddRecords(a1, *(__int64 *)v44, 1LL, (__int64)&v29);
  }
  else
  {
    v15 = 1;
    v26 = *(_DWORD *)Src;
    if ( !v40 && (*(_DWORD *)(Flink + 4504) & 0x800) == 0 )
    {
      goto LABEL_53;
    }
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v14 + 48), 'QFtN');
  v17 = PoolWithTag;
  v43 = PoolWithTag;
  P = PoolWithTag;
  if ( !v15 )
  {
    v21 = v40;
    if ( v40 )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      *(_DWORD *)PoolWithTag = 2;
      *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(v21 + 24);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(v21 + 32);
    }
    else
    {
      v32 = 1;
      v34[0] = 4;
      v35 = &v32;
      if ( (int)NtOfsFindRecord(a1, v13, (__int64)v34, (__int64)&v29, (__int64)v38, 0LL) < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A0963u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000266, 0LL, *(_QWORD *)(*(_QWORD *)(Flink + 136) + 184LL), 2754915LL);
      }
      v22 = Src;
      *v17 = *(_OWORD *)Src;
      v17[1] = v22[1];
      v17[2] = v22[2];
      *((_DWORD *)v17 + 1) &= 7u;
    }
    if ( (*(_DWORD *)(Flink + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0981u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC00000A2, 0LL, 0LL, 2754945LL);
    }
    v23 = v28;
    memmove(v17 + 3, v41, (unsigned int)v28);
    v24 = v43;
    v43[2] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    LODWORD(v29) = 4;
    *((_QWORD *)&v29 + 1) = &v26;
    Src = v24;
    LODWORD(Size) = v23 + 48;
    NtOfsAddRecords(a1, v13, 1LL, (__int64)&v29);
    goto LABEL_53;
  }
  v34[0] = 4;
  v35 = (int *)&v26;
  if ( (int)NtOfsFindRecord(a1, v13, (__int64)v34, (__int64)&v29, (__int64)v38, (__int64)v46) < 0
    || (unsigned int)Feature_1320664378__private_IsEnabledDeviceUsageNoInline() && (_DWORD)Size != (_DWORD)v28 + 48 )
  {
    NtfsMarkQuotaCorrupt((__int64)a1, Flink);
    v26 = 0;
LABEL_53:
    v18 = P;
    goto LABEL_54;
  }
  memmove(v17, Src, (unsigned int)Size);
  v18 = P;
  v19 = *((_DWORD *)P + 1);
  v20 = v40;
  if ( v40 )
  {
    *((_DWORD *)v17 + 1) = v19 & 0xFFFFFFFE;
    *((_QWORD *)v17 + 3) = *(_QWORD *)(v20 + 24);
    *((_QWORD *)v17 + 4) = *(_QWORD *)(v20 + 32);
    v17 = v43;
    v43[2] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v18 = P;
LABEL_36:
    *((_DWORD *)v17 + 1) &= ~4u;
    if ( (*(_DWORD *)(Flink + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0935u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC00000A2, 0LL, 0LL, 2754869LL);
    }
    *((_QWORD *)&v29 + 1) = &v26;
    Src = v17;
    LODWORD(Size) = 48;
    LOBYTE(v25) = 0;
    NtOfsUpdateRecord(a1, v13, 1LL, (__int64)&v29, v25, (__int64)v46, (__int64)v38);
    goto LABEL_54;
  }
  if ( (v19 & 4) != 0 )
  {
    goto LABEL_36;
  }
LABEL_54:
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
    Bcb[1] = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v13 + 184), 0);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)v44 + 184LL), 0);
  return v26;
}
