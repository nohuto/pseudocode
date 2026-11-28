/*
 * XREFs of NtfsCorruptLogReadRecord @ 0x1400C85AC
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1400C7638 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogPeekRecord @ 0x1400C7C20 (NtfsCorruptLogPeekRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x14005AB22 (_local_unwind_0.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsProcessCorruptLogRecord @ 0x1400C902C (NtfsProcessCorruptLogRecord.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1400C98CC (NtfsValidateCorruptLogRecordMinimal.c)
 *     NtfsValidateCorruptLogChecksumSplit @ 0x1402242E8 (NtfsValidateCorruptLogChecksumSplit.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1402A6AAC (NtfsDetermineCorruptLogRecordSegments.c)
 */

__int64 __fastcall NtfsCorruptLogReadRecord(
        __int64 a1,
        _QWORD *a2,
        int *a3,
        __int64 a4,
        PUCHAR Buffer,
        size_t Size,
        unsigned int *a7,
        _QWORD *a8)
{
  bool v11; // bl
  unsigned int v12; // r9d
  int v13; // ecx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  int v16; // ecx
  unsigned int v17; // edi
  _DWORD *PoolWithTag; // rsi
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int v21; // ecx
  unsigned int v22; // ebx
  unsigned __int64 v23; // rcx
  size_t v24; // r12
  __int64 v25; // rax
  PUCHAR v26; // rdi
  int v27; // ecx
  __int64 v29; // [rsp+0h] [rbp-98h] BYREF
  PVOID P; // [rsp+40h] [rbp-58h]
  __int64 *v31; // [rsp+48h] [rbp-50h]
  __int128 v32[4]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+A0h] [rbp+8h]
  unsigned int v34; // [rsp+A0h] [rbp+8h]
  int v35; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+20h] BYREF

  v31 = &v29;
  v32[0] = 0LL;
  v35 = 0;
  P = 0LL;
  v11 = a2 == *(_QWORD **)(*(_QWORD *)(a2[23] + 96LL) + 176LL);
  v36 = a4;
  v12 = a3[1];
  v13 = *a3;
  v14 = *a3 * (((v12 + 1) >> 1) + 1);
  v15 = a2[4] - v13 * (v12 >> 1);
  v16 = a3[4];
  if ( v16 )
  {
    v17 = 44;
    if ( v16 != 2 )
      v17 = 40;
  }
  else
  {
    v17 = 40;
  }
  v37 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v14 || (a4 & 0xFFFFFFFFFFFFuLL) >= v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x43101Cu);
    v33 = -1073741811;
    goto LABEL_54;
  }
  if ( (unsigned int)Size < 0x19 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x431027u);
    v33 = -1073741789;
    goto LABEL_54;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, 0x6C46744Eu);
  P = PoolWithTag;
  LOBYTE(v19) = 1;
  CcCopyReadEx(a2[35], &v37, v17, v19, PoolWithTag, v32, 0LL);
  if ( SLODWORD(v32[0]) < 0 )
  {
    v21 = v32[0];
    if ( NtfsStatusDebugFlags
      && ((LODWORD(v32[0]) - 294) & 0xFFFFFFFA) != 0
      && LODWORD(v32[0]) < 0xFFFFFFED
      && LODWORD(v32[0]) != -1073741608
      && LODWORD(v32[0]) != -1073741802
      && LODWORD(v32[0]) != -1073741807
      && (unsigned int)(LODWORD(v32[0]) + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v32[0], 0x431044u);
      v21 = v32[0];
    }
    v33 = v21;
    goto LABEL_54;
  }
  LOBYTE(v20) = v11;
  if ( !(unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v20, PoolWithTag, (unsigned int)a3[4], a4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0x431051u);
    v33 = -1073741275;
    goto LABEL_54;
  }
  v22 = PoolWithTag[1] - v17;
  v23 = v22 + 24LL;
  v24 = (unsigned int)Size;
  if ( (unsigned int)Size < v23 )
  {
    *a7 = v23;
    v33 = -2147483643;
LABEL_54:
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( NtfsStatusDebugFlags
      && v33 != 294
      && v33
      && v33 - 298 > 1
      && v33 < 0xFFFFFFED
      && v33 != -1073741608
      && v33 != -1073741802
      && v33 != -1073741807
      && v33 + 2147483643 > 1
      && v33 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 0x4310C2u);
    }
    return v33;
  }
  v25 = (unsigned int)PoolWithTag[2];
  v26 = Buffer;
  *(_OWORD *)Buffer = *(_OWORD *)((char *)PoolWithTag + v25);
  *((_QWORD *)v26 + 2) = *(_QWORD *)((char *)PoolWithTag + v25 + 16);
  v34 = NtfsDetermineCorruptLogRecordSegments((_DWORD)a2, (_DWORD)a3, a4, v22, (__int64)&v35, (__int64)&v36);
  if ( (v34 & 0x80000000) == 0 )
  {
    v33 = NtfsProcessCorruptLogRecord(v27, (_DWORD)a2, (_DWORD)a3, a4, v22, (__int64)(v26 + 24), v35, 0);
    if ( (v33 & 0x80000000) == 0 )
    {
      if ( (unsigned __int8)NtfsValidateCorruptLogChecksumSplit(v26, v22 + 24, a3[4]) )
      {
        *a8 = v36;
        *a7 = v22;
      }
      else
      {
        memset(v26, 0, v24);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 0x4310A8u);
        v33 = -1073739766;
      }
      goto LABEL_54;
    }
    if ( NtfsStatusDebugFlags
      && v33 < 0xFFFFFFED
      && v33 != -1073741802
      && v33 != -1073741807
      && v33 + 2147483643 > 1
      && v33 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 0x431093u);
    }
    local_unwind_0((__int64)v31, (__int64)&loc_1400C893F);
    return v33;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && v34 < 0xFFFFFFED
      && v34 != -1073741802
      && v34 != -1073741807
      && v34 + 2147483643 > 1
      && v34 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v34, 0x431081u);
    }
    local_unwind_0((__int64)v31, (__int64)&loc_1400C8896);
    return v34;
  }
}
