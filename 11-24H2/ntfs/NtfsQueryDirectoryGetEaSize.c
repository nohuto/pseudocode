/*
 * XREFs of NtfsQueryDirectoryGetEaSize @ 0x1401E3150
 * Callers:
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     _local_unwind_0 @ 0x14005AB22 (_local_unwind_0.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1401E36EC (NtfsCanContinueIndexEnumeration.c)
 */

char __fastcall NtfsQueryDirectoryGetEaSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        __int64 *a8,
        _BYTE *a9,
        unsigned int *a10)
{
  char v12; // r14
  char *v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rbx
  unsigned int v16; // esi
  unsigned __int64 v17; // r14
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rax
  volatile signed __int32 *v23; // r8
  int v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // ecx
  unsigned int v27; // r8d
  __int64 v28; // rcx
  struct _ERESOURCE *v29; // rcx
  __int64 v30; // rcx
  __int64 v32; // [rsp+0h] [rbp-118h] BYREF
  __int64 v33; // [rsp+20h] [rbp-F8h]
  char v34; // [rsp+50h] [rbp-C8h]
  char v35; // [rsp+51h] [rbp-C7h]
  char v36; // [rsp+52h] [rbp-C6h]
  __int64 v37; // [rsp+58h] [rbp-C0h]
  char v38; // [rsp+60h] [rbp-B8h]
  unsigned int v39; // [rsp+64h] [rbp-B4h]
  int v40; // [rsp+68h] [rbp-B0h] BYREF
  __int64 *v41; // [rsp+70h] [rbp-A8h]
  _QWORD v42[19]; // [rsp+80h] [rbp-98h] BYREF

  v41 = &v32;
  v37 = 0LL;
  v40 = 0;
  v35 = 0;
  v12 = 0;
  v34 = 0;
  v36 = 0;
  memset(v42, 0, 0x58uLL);
  if ( !*a8 )
  {
    v13 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
    *a8 = (__int64)v13;
    *((_QWORD *)v13 + 11) = 0LL;
    memset(v13 + 104, 0, 0xE0uLL);
    *(_OWORD *)(v13 + 330) = 0LL;
    *(_OWORD *)(v13 + 346) = 0LL;
    *(_DWORD *)(v13 + 362) = 0;
    *((_WORD *)v13 + 183) = 0;
    memset(v13, 0, 0x58uLL);
    *((_QWORD *)v13 + 12) = v13 + 112;
    *((_WORD *)v13 + 164) = 3;
  }
  v14 = a5;
  if ( a5 )
  {
    v37 = a5;
  }
  else
  {
    v15 = *a8;
    v14 = *(_QWORD *)(*a8 + 352);
    if ( v14 )
      goto LABEL_36;
    do
    {
      v39 = 0;
      if ( (*(_BYTE *)(v15 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        *(_WORD *)(v15 + 330) &= ~1u;
      }
      if ( *(_QWORD *)(v15 + 352) )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 352) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        v28 = *(_QWORD *)(v15 + 352);
        if ( *(_WORD *)v28 == 1794 )
          v29 = (struct _ERESOURCE *)(*(_QWORD *)(v28 + 104) + 64LL);
        else
          v29 = *(struct _ERESOURCE **)(v28 + 8);
        ExReleaseResourceLite(v29);
        *(_QWORD *)(v15 + 352) = 0LL;
      }
      v16 = 0;
      v39 = 0;
      while ( v16 < *(unsigned __int16 *)(v15 + 328) )
      {
        v17 = (unsigned __int64)v16 << 6;
        v18 = *(void **)(v17 + *(_QWORD *)(v15 + 96));
        if ( v18 )
        {
          CcUnpinData(v18);
          *(_QWORD *)(v17 + *(_QWORD *)(v15 + 96)) = 0LL;
        }
        v39 = ++v16;
      }
      v19 = *(void **)(v15 + 16);
      if ( v19 )
      {
        CcUnpinData(v19);
        *(_QWORD *)(v15 + 16) = 0LL;
      }
      v20 = *(void **)(v15 + 40);
      if ( v20 )
      {
        CcUnpinData(v20);
        *(_QWORD *)(v15 + 40) = 0LL;
      }
      v21 = *(void **)(v15 + 72);
      if ( v21 )
      {
        CcUnpinData(v21);
        *(_QWORD *)(v15 + 72) = 0LL;
      }
      memset((void *)v15, 0, 0x58uLL);
      v12 = a3;
      v22 = *(_QWORD *)(a3 + 184);
      v23 = *(volatile signed __int32 **)(v22 + 320);
      if ( !v23 )
        v23 = *(volatile signed __int32 **)(*(_QWORD *)(v22 + 96) + 6248LL);
      v24 = 32;
      if ( (*(_DWORD *)(a7 + 48) & 0x30000000) != 0 )
        v24 = 34;
      LODWORD(v33) = v24;
      v14 = NtfsCreateFcb(a1, a2, v23, *a6, v33, &v40);
      v37 = v14;
      v34 = 1;
      if ( NtfsAcquireSharedFcb(a1, v14, 0LL, 3) )
      {
        v35 = 1;
LABEL_25:
        ExAcquirePushLockSharedEx(a2 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
        ExReleasePushLockEx(a2 + 656, 0LL);
        v12 = 0;
        v34 = 0;
        v14 = v37;
        goto LABEL_26;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      v15 = (__int64)a9;
      *a9 = 0;
      NtfsAcquireSharedFcb(a1, v14, 0LL, 1);
      v35 = 1;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 0);
      *a9 = 1;
      if ( (unsigned __int8)NtfsCanContinueIndexEnumeration(v30, a4, a3) )
        goto LABEL_25;
      v38 = 0;
      local_unwind_0((__int64)v41, (__int64)&loc_1401E36A6);
LABEL_36:
      ;
    }
    while ( *(_QWORD *)(v14 + 8) != *a6 );
    v37 = v14;
  }
LABEL_26:
  memset(v42, 0, 0x58uLL);
  v36 = 1;
  if ( NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
  {
    v25 = *(unsigned __int16 *)(v42[0] + 20LL);
    v26 = *(_DWORD *)(v25 + v42[0] + 4);
    if ( v26 )
    {
      v27 = *(unsigned __int16 *)(v25 + v42[0]);
      if ( v26 < v27 || v26 > v27 + 0xFFFF )
        v26 = v27 + 4;
      *a10 = v26;
    }
  }
  if ( v12 )
  {
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
    v14 = v37;
  }
  if ( v36 )
  {
    if ( v42[2] )
    {
      CcUnpinData((PVOID)v42[2]);
      v42[2] = 0LL;
    }
    if ( v42[5] )
    {
      CcUnpinData((PVOID)v42[5]);
      v42[5] = 0LL;
    }
    if ( v42[9] )
    {
      CcUnpinData((PVOID)v42[9]);
      v42[9] = 0LL;
    }
  }
  if ( v35 )
    NtfsReleaseFcbEx(a1, v14, 0);
  return 1;
}
