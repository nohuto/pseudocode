/*
 * XREFs of NtfsCommonQueryQuota @ 0x1400E8320
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     RtlCopyVolatileMemory @ 0x14005ABB0 (RtlCopyVolatileMemory.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     RtlCopyToUser @ 0x1400BD164 (RtlCopyToUser.c)
 *     NtfsFsQuotaQueryInfo @ 0x1400E9EF4 (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1400EB01C (NtfsQueryQuotaUserSidList.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsCommonQueryQuota(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rdx
  SIZE_T v6; // rdi
  __int64 v7; // r15
  int v8; // r13d
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r13
  __int64 v12; // r15
  unsigned int v13; // edi
  PVOID v15; // r12
  char v16; // al
  PVOID PoolWithTag; // rax
  int v18; // r9d
  int QuotaUserSidList; // r13d
  int OwnerId; // eax
  char v21; // cl
  size_t v22; // r8
  char v23; // [rsp+40h] [rbp-88h]
  char v24; // [rsp+41h] [rbp-87h]
  char v25; // [rsp+42h] [rbp-86h]
  unsigned int v26; // [rsp+44h] [rbp-84h]
  unsigned int v27; // [rsp+48h] [rbp-80h] BYREF
  __int64 v28; // [rsp+50h] [rbp-78h] BYREF
  PVOID P; // [rsp+58h] [rbp-70h]
  void *v30; // [rsp+60h] [rbp-68h]
  _DWORD *v31; // [rsp+68h] [rbp-60h] BYREF
  void *v32; // [rsp+70h] [rbp-58h]
  PSID Sid; // [rsp+78h] [rbp-50h] BYREF
  __int64 v34; // [rsp+80h] [rbp-48h]
  __int64 v35; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+20h] BYREF

  v28 = 0LL;
  v35 = 0LL;
  v32 = 0LL;
  P = 0LL;
  v23 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(unsigned int *)(v4 + 8);
  v27 = *(_DWORD *)(v4 + 8);
  v7 = *(_QWORD *)(v4 + 24);
  v34 = v7;
  v8 = *(_DWORD *)(v4 + 32);
  v9 = NtfsDecodeFileObject(a1, v5, &v28, &Sid, &v36, &v35, 1);
  if ( ((unsigned int)(v9 - 2) <= 2 || v9 == 6) && (_DWORD)v6 && (!v7 || v8) )
  {
    v11 = v35;
    if ( v35 )
    {
      if ( (*(_DWORD *)(v35 + 4) & 2) != 0 )
      {
        v12 = v28;
        if ( !*(_QWORD *)(v28 + 136) )
        {
          v13 = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x3E008Fu);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x3E0090u);
          return v13;
        }
        LOBYTE(v10) = 1;
        NtfsAcquireSharedVcb(a1, v28, v10);
        if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E00A1u);
          v26 = -1073741202;
LABEL_18:
          v12 = v28;
          v15 = P;
LABEL_45:
          NtfsReleaseVcb(a1, v12);
          if ( v23 )
            ExFreePoolWithTag(v15, 0);
          v13 = v26;
          if ( NtfsStatusDebugFlags
            && v26 != 294
            && v26
            && v26 - 298 > 1
            && v26 < 0xFFFFFFED
            && v26 != -1073741608
            && v26 != -1073741802
            && v26 != -1073741807
            && v26 + 2147483643 > 1
            && v26 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v26, 0x3E0148u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, v26, a2 != 0, (v26 & 0x80000000) == 0);
          return v13;
        }
        Sid = *(PSID *)(v4 + 16);
        v16 = *(_BYTE *)(v4 + 2);
        v24 = v16 & 1;
        v25 = v16 & 2;
        LOBYTE(v35) = (v16 & 2) != 0;
        LOBYTE(v36) = v16 & 4;
        PoolWithTag = NtfsMapUserBuffer(a2, 16);
        v30 = PoolWithTag;
        v15 = PoolWithTag;
        v31 = PoolWithTag;
        if ( *(_BYTE *)(a2 + 64) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x5146744Eu);
          v15 = PoolWithTag;
          v31 = PoolWithTag;
          v23 = 1;
          v32 = v30;
        }
        LODWORD(v30) = v6;
        P = v15;
        memset(PoolWithTag, 0, v6);
        if ( v34 )
        {
          QuotaUserSidList = NtfsQueryQuotaUserSidList(a1, (__int64)&v27, v35);
          v26 = QuotaUserSidList;
        }
        else
        {
          if ( (_BYTE)v36 )
          {
            OwnerId = NtfsGetOwnerId(a1, Sid);
            if ( !OwnerId )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E00F4u);
              v26 = -1073741811;
              goto LABEL_18;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v24 )
              OwnerId = *(_DWORD *)(v11 + 96);
          }
          LOBYTE(v18) = v35;
          QuotaUserSidList = NtfsFsQuotaQueryInfo(a1, v12, OwnerId, v18, (__int64)&v31, (__int64)&v27, v11);
          v26 = QuotaUserSidList;
          if ( QuotaUserSidList >= 0 && v25 )
            *v31 = 0;
        }
        if ( v23 && v27 < (unsigned int)v6 )
        {
          if ( *(_QWORD *)(a2 + 8) )
          {
            v21 = 0;
            LODWORD(v35) = 0;
          }
          else
          {
            v21 = *(_BYTE *)(a2 + 64);
            LODWORD(v35) = v21;
          }
          v22 = (unsigned int)v6 - v27;
          if ( v21 )
            RtlCopyToUser(v32, v15, v22);
          else
            RtlCopyVolatileMemory(v32, v15, v22);
        }
        if ( QuotaUserSidList >= 0 )
        {
          if ( v27 > (unsigned int)v6 )
            *(_QWORD *)(a2 + 56) = 0LL;
          else
            *(_QWORD *)(a2 + 56) = (unsigned int)v6 - v27;
        }
        goto LABEL_45;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3E0085u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E0086u);
  return 3221225485LL;
}
