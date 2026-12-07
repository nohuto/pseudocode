/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsDeleteScb
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbAndScb
 *     NtfsUpdateScbFromAttribute
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // r13
  char v10; // r12
  __int64 v11; // r8
  _DWORD *v12; // rdx
  _DWORD *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  bool v18; // zf
  __int64 v19; // r12
  __int64 v20; // rax
  __int64 v21; // r13
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // edx
  char v25; // r8
  _DWORD *v26; // rbx
  _QWORD *v27; // r12
  _QWORD *v28; // r13
  __int64 v29; // rdx
  __int16 *v30; // rax
  __int64 v31; // r10
  __int64 v32; // r15
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 v35; // rax
  int v36; // r8d
  __int64 v37; // rbx
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // [rsp+20h] [rbp-1B8h]
  char v43; // [rsp+61h] [rbp-177h]
  char v44; // [rsp+62h] [rbp-176h]
  char v45; // [rsp+64h] [rbp-174h]
  PVOID Bcb; // [rsp+68h] [rbp-170h] BYREF
  __int64 v47; // [rsp+70h] [rbp-168h] BYREF
  _WORD v48[2]; // [rsp+78h] [rbp-160h] BYREF
  int v49; // [rsp+7Ch] [rbp-15Ch] BYREF
  __int64 v50; // [rsp+80h] [rbp-158h]
  int v51; // [rsp+8Ch] [rbp-14Ch] BYREF
  unsigned int v52; // [rsp+90h] [rbp-148h]
  __int16 *v53; // [rsp+98h] [rbp-140h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-138h]
  unsigned int v55; // [rsp+A8h] [rbp-130h]
  __int64 v56; // [rsp+B0h] [rbp-128h]
  _QWORD *v57; // [rsp+B8h] [rbp-120h]
  _QWORD *v58; // [rsp+C0h] [rbp-118h]
  unsigned int v59; // [rsp+C8h] [rbp-110h]
  __int64 v60; // [rsp+D0h] [rbp-108h]
  __int64 v61; // [rsp+D8h] [rbp-100h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-F8h]
  UNICODE_STRING v63; // [rsp+E8h] [rbp-F0h] BYREF
  _BYTE *v64; // [rsp+F8h] [rbp-E0h] BYREF
  _QWORD *v65; // [rsp+100h] [rbp-D8h]
  __int64 v66; // [rsp+108h] [rbp-D0h]
  __int64 v67; // [rsp+110h] [rbp-C8h]
  _QWORD v68[5]; // [rsp+118h] [rbp-C0h] BYREF
  __int64 v69[19]; // [rsp+140h] [rbp-98h] BYREF
  __int64 v70; // [rsp+1E8h] [rbp+10h] BYREF
  char v71; // [rsp+1F8h] [rbp+20h] BYREF

  v62 = *(_QWORD *)(a2 + 96);
  v47 = *(_QWORD *)(v62 + 32);
  v6 = *(unsigned __int8 *)(v62 + 45);
  v7 = *(_QWORD *)(v62 + 2 * v6 + 46);
  v68[0] = v7;
  v54 = *(_QWORD *)(v62 + 2 * v6 + 54);
  v61 = v54;
  v52 = *(_DWORD *)(v62 + 2 * v6 + 62);
  v8 = *(_QWORD *)(a1 + 96);
  v56 = v8;
  v68[1] = v8;
  v43 = 0;
  v9 = 0LL;
  v50 = 0LL;
  v53 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v49 = 0;
  v64 = 0LL;
  v48[0] = 0;
  v51 = 0;
  v63 = 0LL;
  v71 = 0;
  v45 = 0;
  v67 = 0LL;
  v66 = 0LL;
  memset(v69, 0, 0x58uLL);
  v11 = v62;
  *(_WORD *)(v62 + 2) |= 0x10u;
  v63.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 45);
  v63.Length = v63.MaximumLength;
  v63.Buffer = (PWCH)(v11 + 46);
  v12 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      v47,
      *(_DWORD *)(v11 + 40),
      &v63,
      v7,
      v54,
      v52,
      *(unsigned __int16 *)(v11 + 2),
      *v12);
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    v12 = (_DWORD *)(a2 + 16);
  }
  v13 = v12;
  v14 = v47;
  if ( (_DWORD)v47 == 6 )
  {
    goto LABEL_7;
  }
  v15 = *(_QWORD *)(v8 + 176);
  if ( v15 && (_DWORD)v47 == *(_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL) )
  {
    v13 = (_DWORD *)(a2 + 16);
LABEL_7:
    _InterlockedIncrement((_DWORD *)&xmmword_140098F50 + 2);
    *v12 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17084;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v14 = v47;
    v9 = v50;
    v10 = 0;
  }
  v54 = (unsigned __int64)v14 << *(_BYTE *)(v56 + 492);
  v68[2] = v54;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v56 + 48) + 184LL), 0LL, 0);
  v44 = 1;
  v17 = *(_QWORD *)(*(_QWORD *)(v56 + 48) + 32LL);
  v18 = v54 == v17;
  if ( v54 >= v17 )
  {
    goto LABEL_120;
  }
  if ( WORD2(v47) )
  {
    v18 = v54 == v17;
LABEL_120:
    if ( v18 && WORD2(v47) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      v9 = v50;
      v10 = 0;
    }
    *v13 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17128;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    v32 = v56;
    goto LABEL_124;
  }
  v19 = v56;
  NtfsQueryMftRecord(a1, v56, (int *)&v47, v16, v48, 0LL, &v51);
  if ( (v51 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *v13 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17159;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E430Du);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3031821LL);
  }
  if ( (v51 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098F50);
    *v13 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17181;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E4323u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3031843LL);
  }
  if ( v48[0] != HIWORD(v47) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *v13 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17201;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E4337u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3031863LL);
  }
  LODWORD(v42) = 34;
  v20 = NtfsCreateFcb((_LIST_ENTRY *)a1, v19, 0LL, v47, v42, &v49);
  v21 = v20;
  v50 = v20;
  if ( v20 != *(_QWORD *)(*(_QWORD *)(v19 + 48) + 184LL) )
  {
    if ( v20 != *(_QWORD *)(*(_QWORD *)(v19 + 56) + 184LL) )
    {
      goto LABEL_27;
    }
    v13 = (_DWORD *)(a2 + 16);
  }
  _InterlockedIncrement((_DWORD *)&xmmword_140098F50 + 2);
  *v13 |= 0x1000u;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17246;
  *(_QWORD *)(a3 + 96) |= 0x20000uLL;
  *(_QWORD *)(a2 + 112) |= 0x50uLL;
  NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  v21 = v50;
LABEL_27:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v19 + 48) + 184LL), 0);
  v44 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v21, 0LL, 0);
  v22 = 0;
  v59 = 0;
  while ( v22 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v21 )
    {
      v43 = 1;
      goto LABEL_33;
    }
    v59 = ++v22;
  }
  v43 = 0;
LABEL_33:
  if ( a1 )
  {
    v23 = 0;
    v55 = 0;
    while ( v23 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v23 + 40) == v21 )
      {
        *(_QWORD *)(a1 + 8LL * v23 + 40) = 0LL;
      }
      v55 = ++v23;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  *(_DWORD *)(v21 + 4) |= 0x400000u;
  NtfsPinMftRecord((_LIST_ENTRY *)a1, v19, (int *)&v47, 0, &Bcb, (PVOID *)&v64, 0LL);
  v24 = *(_DWORD *)(v21 + 4);
  v25 = v49;
  if ( (v24 & 1) != 0 || (v49 & 2) != 0 || (v64[22] & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17323;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E43B1u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3031985LL);
  }
  if ( *((_WORD *)v64 + 8) != HIWORD(v47) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17344;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E43C6u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3032006LL);
  }
  if ( (v24 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_140098F50 + 2);
    v26 = (_DWORD *)(a2 + 16);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17362;
    v27 = (_QWORD *)(a3 + 96);
    v57 = (_QWORD *)(a3 + 96);
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    v28 = (_QWORD *)(a2 + 112);
    v58 = (_QWORD *)(a2 + 112);
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v25 = v49;
  }
  else
  {
    v26 = (_DWORD *)(a2 + 16);
    v27 = (_QWORD *)(a3 + 96);
    v57 = (_QWORD *)(a3 + 96);
    v28 = (_QWORD *)(a2 + 112);
    v58 = (_QWORD *)(a2 + 112);
  }
  v29 = v50;
  v60 = v50;
  if ( (*(_BYTE *)(v50 + 4) & 4) != 0 && (v25 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_140098F50 + 3);
    *v26 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17378;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v26 = (_DWORD *)(a2 + 16);
    v27 = (_QWORD *)(a3 + 96);
    v28 = (_QWORD *)(a2 + 112);
    v29 = v50;
    v60 = v50;
  }
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          v29,
          &v47,
          *(unsigned int *)(v62 + 40),
          &v63,
          0LL,
          0,
          0LL,
          0,
          (__int64)v69) )
  {
    *v57 |= 0x8000000uLL;
    *v58 |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E4411u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3032081LL);
  }
  v54 = v69[0];
  v68[3] = v69[0];
  v30 = NtfsCreateScb(a1, v60, *(_DWORD *)v69[0], &v63, 0, 0LL, &v71);
  v31 = (__int64)v30;
  v53 = v30;
  v58 = v26;
  v57 = v27;
  v65 = v28;
  if ( *((_QWORD *)v30 + 2) )
  {
    NtfsAcquireScbPagingResourceExclusive(a1, (__int64)v30, 1u);
    v45 = 1;
    v58 = (_QWORD *)(a2 + 16);
    v57 = (_QWORD *)(a3 + 96);
    v65 = (_QWORD *)(a2 + 112);
    v31 = (__int64)v53;
  }
  if ( (*(_DWORD *)(v31 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v31, v54);
    v26 = v58;
    v27 = v57;
    v28 = v65;
    v31 = (__int64)v53;
  }
  if ( !v52 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4436u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032118LL);
  }
  if ( v68[0] < 0LL )
  {
    *v26 |= 0x1000u;
    *v27 |= 0x80000000uLL;
    *v28 |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4444u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032132LL);
  }
  if ( (__int64)(v68[0] + v52 - 1) < 0 )
  {
    *v26 |= 0x1000u;
    *v27 |= 0x280000000uLL;
    *v28 |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E444Fu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032143LL);
  }
  if ( v61 < 0 )
  {
    *v26 |= 0x1000u;
    *v27 |= 0x100000000uLL;
    *v28 |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E445Du);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032157LL);
  }
  if ( v52 - 1 + v61 < 0 )
  {
    *v26 |= 0x1000u;
    *v27 |= 0x300000000uLL;
    *v28 |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4468u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3032168LL);
  }
  if ( !*(_BYTE *)(v54 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E4476u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3032182LL);
  }
  v32 = v56;
  v33 = *(__int64 *)(v54 + 40) >> *(_BYTE *)(v56 + 488);
  if ( v68[0] >= v33 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E44A1u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3032225LL);
  }
  v34 = v52;
  if ( v52 + v68[0] > v33 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E44C6u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3032262LL);
  }
  v35 = *(_QWORD *)(v56 + 296);
  if ( v61 >= v35 || v61 > v35 - v52 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E44D9u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3032281LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, v31, 0) || v66 != v61 || v34 > v67 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E44EFu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3032303LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate((_LIST_ENTRY *)a1, &v47, v69[0], v68, &v61, v52, a2, a3);
  v36 = *(_DWORD *)(a3 + 12);
  if ( (v36 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb((_LIST_ENTRY *)a1, v60, v36, *(unsigned __int16 *)(v62 + 2));
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(v32 + 656), 0);
  _InterlockedDecrement((volatile signed __int32 *)(v60 + 28));
  ExReleasePushLockEx(v32 + 656, 0LL);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E4527u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3032359LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  v9 = v50;
  v10 = 1;
LABEL_124:
  NtfsCleanupAttributeContext(v17, v69);
  v37 = (__int64)v53;
  if ( v53 )
  {
    if ( v45 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v53 + 2));
      if ( !v71 && !*(_DWORD *)(v37 + 212) )
      {
        NtfsDeleteScb(a1, (__int64 *)&v53);
      }
    }
  }
  if ( v9 && v10 )
  {
    if ( v43 )
    {
      for ( i = 0; i < 2; ++i )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 40) )
        {
          NtfsReleaseSingleFileLocksInIrpContext(a1);
          break;
        }
      }
      for ( j = 0; j < 2; ++j )
      {
        v40 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v40 || v40 == v9 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = v9;
          break;
        }
      }
    }
    v41 = *(_DWORD *)(v9 + 8);
    if ( (!v41 || v41 == 6) && !*(_WORD *)(v9 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v9);
      v10 = 0;
    }
    if ( v10 && !*(_DWORD *)(a1 + 24) && (v49 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
    {
      LOBYTE(v70) = 0;
      NtfsTeardownStructures(a1, v9, 0LL, 1, (char *)&v70);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v44 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v32 + 48) + 184LL), 0);
  }
}
