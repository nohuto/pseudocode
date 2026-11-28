/*
 * XREFs of NtfsCorruptLogPeekRecord @ 0x1400C7C20
 * Callers:
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     _local_unwind_0 @ 0x14005AA82 (_local_unwind_0.c)
 *     NtfsCorruptLogReadRecord @ 0x1400C85AC (NtfsCorruptLogReadRecord.c)
 */

__int64 __fastcall NtfsCorruptLogPeekRecord(__int64 a1, __int64 a2, UCHAR *a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _ERESOURCE *v14; // r15
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rax
  BOOL v20; // eax
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned int v25; // ebx
  __int64 v26; // [rsp+0h] [rbp-88h] BYREF
  size_t Size; // [rsp+28h] [rbp-60h]
  char v28; // [rsp+40h] [rbp-48h]
  char v29; // [rsp+41h] [rbp-47h]
  unsigned int Record; // [rsp+44h] [rbp-44h]
  __int64 v31; // [rsp+48h] [rbp-40h]
  __int64 *v32; // [rsp+50h] [rbp-38h]

  v32 = &v26;
  v29 = 0;
  v28 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x4314E2u);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v31 = v11;
  v12 = 7064LL;
  if ( a2 != *(_QWORD *)(v11 + 176) )
    v12 = 7136LL;
  v13 = v11 + v12;
  v14 = (struct _ERESOURCE *)(v11 + 6800);
  ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6800), 1u);
  v29 = 1;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
  v28 = 1;
  if ( (*(_DWORD *)(a2 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x4314FEu);
    Record = -1073741202;
    goto LABEL_39;
  }
  v15 = *(_QWORD *)a6;
  if ( !*(_QWORD *)a6 )
  {
    v15 = *(_QWORD *)(v13 + 40);
    *(_QWORD *)a6 = v15;
  }
  if ( v15 == -1 || v15 == *(_QWORD *)(v13 + 56) || !*(_DWORD *)(v13 + 32) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 0x43151Au);
    Record = -2147483622;
    goto LABEL_39;
  }
  v16 = *(unsigned __int16 *)(a6 + 6);
  v17 = *(unsigned __int16 *)(v13 + 46);
  v18 = (unsigned int)(*(_DWORD *)(v13 + 4) + 5);
  v19 = v17 - v16;
  if ( (unsigned __int16)v16 >= (unsigned __int16)v17 )
    v19 = *(unsigned __int16 *)(a6 + 6) - v17;
  if ( v19 <= v18 )
    v20 = (unsigned __int16)v16 < (unsigned __int16)v17;
  else
    v20 = (unsigned __int16)v16 > (unsigned __int16)v17;
  if ( !v20 && ((_WORD)v16 != (_WORD)v17 || (v15 & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFFFuLL)) )
  {
    v21 = *(unsigned __int16 *)(v13 + 54);
    LODWORD(v22) = *(unsigned __int16 *)(v13 + 54) - (_DWORD)v16;
    v23 = v16 - v21;
    if ( (unsigned __int16)v21 >= (unsigned __int16)v16 )
      v23 = *(unsigned __int16 *)(v13 + 54) - v16;
    if ( !(v23 <= v18 ? (unsigned __int16)v21 < (unsigned __int16)v16 : (unsigned __int16)v21 > (unsigned __int16)v16) )
    {
      if ( (_WORD)v21 != (_WORD)v16
        || (v22 = *(_QWORD *)(v13 + 48) & 0xFFFFFFFFFFFFLL, v22 >= (v15 & 0xFFFFFFFFFFFFuLL)) )
      {
        LODWORD(Size) = a4;
        Record = NtfsCorruptLogReadRecord(v22, a2, v13, v15, a3, Size, a5, a6);
LABEL_39:
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
        ExReleaseResourceLite(v14);
        v25 = Record;
        if ( NtfsStatusDebugFlags
          && Record != 294
          && Record
          && Record - 298 > 1
          && Record < 0xFFFFFFED
          && Record != -1073741608
          && Record != -1073741802
          && Record != -1073741807
          && Record + 2147483643 > 1
          && Record != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, Record, 0x431550u);
        }
        return v25;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0x43152Au);
  local_unwind_0((__int64)v32, (__int64)&loc_1400C7E71);
  return 3221226021LL;
}
