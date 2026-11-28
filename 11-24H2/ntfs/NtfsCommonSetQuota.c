/*
 * XREFs of NtfsCommonSetQuota @ 0x1400E8850
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     RtlCopyFromUser @ 0x140043648 (RtlCopyFromUser.c)
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer @ 0x14004A020 (McTemplateU0pdpwwpiwdd_EtwWriteTransfer.c)
 *     RtlCopyVolatileMemory @ 0x14005ABB0 (RtlCopyVolatileMemory.c)
 *     NtfsFsQuotaSetInfo @ 0x1400EA1D0 (NtfsFsQuotaSetInfo.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCommonSetQuota(char *StartContext, unsigned __int64 a2)
{
  PVOID PoolWithTag; // rdi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  SIZE_T v8; // r14
  __int64 v9; // rbx
  unsigned int v10; // ebx
  PVOID v12; // rbx
  char v13; // al
  __int64 v14; // rax
  unsigned __int16 v15; // dx
  __int64 v16; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v17[2]; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v18[9]; // [rsp+A0h] [rbp-48h] BYREF
  int v19; // [rsp+100h] [rbp+18h]
  unsigned int v20; // [rsp+100h] [rbp+18h]
  unsigned int v21; // [rsp+100h] [rbp+18h]
  __int64 v22; // [rsp+108h] [rbp+20h] BYREF

  v22 = 0LL;
  v17[0] = 0LL;
  v18[0] = 0LL;
  v16 = 0LL;
  PoolWithTag = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject((__int64)StartContext, *(_QWORD *)(v5 + 48), &v22, v17, v18, &v16, 1);
  v19 = v6;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v8 = *(unsigned int *)(v5 + 8);
  if ( !v16
    || !_bittest16((const signed __int16 *)(v16 + 104), 9u)
    && (v6 != 6 || v17[0] != *(_QWORD *)(*(_QWORD *)(v22 + 136) + 184LL)) )
  {
    goto LABEL_42;
  }
  if ( !(_DWORD)v8 )
    goto LABEL_53;
  if ( (*(_DWORD *)(v16 + 4) & 2) == 0 )
  {
LABEL_42:
    if ( (_DWORD)v8 )
    {
      if ( (!StartContext || (*((_DWORD *)StartContext + 4) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(v22 + 248);
        v15 = *(_WORD *)(v14 + 6);
        if ( v15 > 0x40u || (v15 & 1) != 0 )
          v15 = 0;
        v17[1] = v14 + 32;
        McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v16 + 16) >> 1,
          &quota_c414,
          (__int64)KeGetCurrentThread(),
          v19,
          v22,
          *(_WORD *)(v22 + 7872) >> 1,
          *(_QWORD *)(v22 + 7880),
          v15 >> 1,
          v14 + 32,
          *(_QWORD *)(v18[0] + 184LL),
          *(_QWORD *)(*(_QWORD *)(v18[0] + 184LL) + 8LL),
          *(_WORD *)(v16 + 16) >> 1,
          *(_QWORD *)(v16 + 24),
          *(_WORD *)(v16 + 104),
          *(_DWORD *)(v16 + 4));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3E01AFu);
      v21 = -1073741790;
LABEL_56:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)StartContext, v21, 0x3E01B6u);
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v21, a2 != 0, 0);
      return v21;
    }
LABEL_53:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E01B3u);
    v21 = -1073741811;
    goto LABEL_56;
  }
  v9 = v22;
  if ( (*(_DWORD *)(v22 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3E01C0u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC00000A2, 0x3E01C1u);
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, -1073741662, a2 != 0, 0);
    return v10;
  }
  LOBYTE(v7) = 1;
  if ( (*((_DWORD *)StartContext + 3) & 1) != 0 )
  {
    NtfsAcquireSharedVcb(StartContext, v22, v7);
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      v12 = NtfsMapUserBuffer(a2, 16);
      if ( *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x5146744Eu);
        if ( *(_QWORD *)(a2 + 8) )
          v13 = 0;
        else
          v13 = *(_BYTE *)(a2 + 64);
        if ( v13 )
          RtlCopyFromUser(PoolWithTag, v12, v8);
        else
          RtlCopyVolatileMemory(PoolWithTag, v12, v8);
      }
      *(_QWORD *)(a2 + 56) = 0LL;
      v20 = NtfsFsQuotaSetInfo((_DWORD)StartContext);
      NtfsCleanupTransaction((__int64)StartContext, v20, 0);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E01DDu);
      v20 = -1073741202;
      PoolWithTag = 0LL;
    }
    NtfsReleaseVcb((__int64)StartContext, v22);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    v10 = v20;
    if ( NtfsStatusDebugFlags
      && v20 != 294
      && v20
      && v20 - 298 > 1
      && v20 < 0xFFFFFFED
      && v20 != -1073741608
      && v20 != -1073741802
      && v20 != -1073741807
      && v20 + 2147483643 > 1
      && v20 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v20, 0x3E0221u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v20, a2 != 0, (v20 & 0x80000000) == 0);
    return v10;
  }
  return NtfsPostRequest(StartContext, a2, 1, 0);
}
