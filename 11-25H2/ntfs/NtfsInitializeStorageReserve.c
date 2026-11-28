/*
 * XREFs of NtfsInitializeStorageReserve @ 0x1402754BC
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x140275DA8 (NtfsCalculateVcbStorageReserveFields.c)
 */

void __fastcall NtfsInitializeStorageReserve(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // si
  UCHAR *PoolWithTag; // r14
  __int64 v7; // r15
  struct _ERESOURCE *v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rdx
  signed __int64 v11; // rcx
  signed __int64 v12; // rdx
  signed __int64 v13; // rax
  signed __int64 v14; // rdx
  signed __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  signed __int64 v18; // rdx
  signed __int64 v19; // rcx
  signed __int64 v20; // rax
  signed __int64 v21; // r8
  signed __int64 v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // r10
  __int64 v26; // r11
  __int64 v27; // rdx
  __int64 v28; // r13
  __int64 v29; // rax
  unsigned int v30; // ebx
  unsigned __int16 v31; // ax
  unsigned int v32; // r8d
  _BYTE *v33; // rdx
  unsigned __int8 *v34; // rcx
  unsigned __int8 *v35; // r9
  unsigned int v36; // ebx
  unsigned int v37; // eax
  size_t v38; // r8
  size_t v39; // r8
  char *v40; // r13
  char v41; // al
  signed __int64 v42; // rcx
  signed __int64 v43; // rdx
  signed __int64 v44; // rax
  signed __int64 v45; // rdx
  signed __int64 v46; // rax
  PVOID v47; // rcx
  size_t v48; // [rsp+38h] [rbp-160h]
  PVOID Bcb; // [rsp+58h] [rbp-140h] BYREF
  _BYTE *v50; // [rsp+60h] [rbp-138h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-130h]
  unsigned int v52; // [rsp+6Ch] [rbp-12Ch]
  unsigned int v53; // [rsp+70h] [rbp-128h]
  struct _ERESOURCE *v54; // [rsp+78h] [rbp-120h]
  UCHAR *v55; // [rsp+80h] [rbp-118h]
  int v56; // [rsp+88h] [rbp-110h]
  void *v57; // [rsp+90h] [rbp-108h]
  unsigned __int8 *v58; // [rsp+98h] [rbp-100h]
  void *Src; // [rsp+A0h] [rbp-F8h]
  _DWORD *v60; // [rsp+A8h] [rbp-F0h]
  ULONG v61; // [rsp+B0h] [rbp-E8h]
  int v62; // [rsp+B4h] [rbp-E4h]
  unsigned int v63; // [rsp+B8h] [rbp-E0h]
  unsigned __int8 *v64; // [rsp+C0h] [rbp-D8h]
  void *v65; // [rsp+C8h] [rbp-D0h]
  void *v66; // [rsp+D0h] [rbp-C8h]
  PERESOURCE Resource; // [rsp+D8h] [rbp-C0h]
  __int64 v68; // [rsp+E0h] [rbp-B8h]
  _QWORD v69[21]; // [rsp+F0h] [rbp-A8h] BYREF
  unsigned int v70; // [rsp+1B8h] [rbp+20h] BYREF

  v70 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = 1;
  v50 = 0LL;
  PoolWithTag = 0LL;
  v55 = 0LL;
  v53 = 0;
  v68 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL);
  v7 = v68;
  memset(v69, 0, 0x58uLL);
  v8 = (struct _ERESOURCE *)(a2 + 10688);
  v54 = (struct _ERESOURCE *)(a2 + 10688);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10688), 0);
  NtfsAcquireExclusiveFcb(a1, v68, 0LL, 0);
  Resource = (PERESOURCE)(a2 + 10792);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10792), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          v7,
          (_DWORD *)(v7 + 8),
          128,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v69) )
    goto LABEL_94;
  NtfsMapAttributeValue(a1, v68, (PVOID *)&v50, &v70, &Bcb, (LARGE_INTEGER)v69);
  v4 = 1;
  if ( v70 <= 7 || (v23 = *((unsigned __int16 *)v50 + 2), (unsigned __int16)v23 < 7u) || v23 > v70 || !v50[6] )
    v5 = 0;
  if ( v5 )
  {
    v61 = RtlComputeCrc32(0, v50 + 6, *((unsigned __int16 *)v50 + 2) - 6);
    if ( *(_DWORD *)v50 != v61 )
      v5 = 0;
    if ( v5 )
    {
      if ( v50[6] != 1 )
        goto LABEL_94;
      v24 = (unsigned __int8)v50[7];
      if ( (unsigned __int8)v24 <= 0xFu
        && (v25 = *((unsigned __int16 *)v50 + 4), (unsigned __int16)v25 >= 0x10u)
        && (v26 = *((unsigned __int16 *)v50 + 2), (unsigned __int16)v25 <= (unsigned __int16)v26)
        && (v27 = *((unsigned __int16 *)v50 + 5), LOWORD(v28) = 12, (unsigned __int16)v27 >= 0xCu)
        && v27 == ((v27 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && ((int)v26 - (int)v25) / (int)v27 >= (int)v24
        && v25 == ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (v29 = *((unsigned __int16 *)v50 + 6), (unsigned __int16)v29 >= 4u)
        && v29 == ((v29 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && (v70 - (unsigned int)v26) / (unsigned int)v29 >= v24
        && v26 == ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        v62 = 16;
        v52 = (12 * v24 + 23) & 0xFFFFFFF8;
        v63 = v52;
        v30 = v52 + 4 * v24;
        v53 = v30;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v30, 0x7253744Eu);
        v69[12] = PoolWithTag;
        v55 = PoolWithTag;
        memset(PoolWithTag, 0, v30);
        v31 = v52;
        *((_WORD *)PoolWithTag + 2) = v52;
        PoolWithTag[6] = 1;
        PoolWithTag[7] = v50[7];
        *((_DWORD *)PoolWithTag + 2) = 786448;
        *((_WORD *)PoolWithTag + 6) = 4;
        *((_WORD *)PoolWithTag + 7) = *((_WORD *)v50 + 7);
        v32 = 0;
        v51 = 0;
        v33 = v50;
        v34 = &v50[*((unsigned __int16 *)v50 + 4)];
        v58 = v34;
        v64 = v34;
        Src = &v50[*((unsigned __int16 *)v50 + 2)];
        v65 = Src;
        v35 = PoolWithTag + 16;
        v60 = PoolWithTag + 16;
        v57 = &PoolWithTag[v31];
        v66 = v57;
        v36 = 1;
        v56 = 1;
        while ( v36 <= (unsigned __int8)v33[7] )
        {
          v37 = *v34;
          if ( (unsigned __int8)v37 > 0xFu || v37 <= v32 )
          {
            v5 = 0;
            break;
          }
          v51 = *v35;
          v38 = *((unsigned __int16 *)v33 + 5);
          if ( (unsigned __int16)v38 >= (unsigned __int16)v28 )
            v38 = (unsigned __int16)v28;
          memmove(v35, v34, v38);
          v39 = *((unsigned __int16 *)v50 + 6);
          if ( (unsigned __int16)v39 >= *((_WORD *)PoolWithTag + 6) )
            v39 = *((unsigned __int16 *)PoolWithTag + 6);
          v40 = (char *)Src;
          memmove(v57, Src, v39);
          v33 = v50;
          v34 = &v58[*((unsigned __int16 *)v50 + 5)];
          v58 = v34;
          v64 = v34;
          Src = &v40[*((unsigned __int16 *)v50 + 6)];
          v65 = Src;
          v28 = *((unsigned __int16 *)PoolWithTag + 5);
          v35 = (unsigned __int8 *)v60 + v28;
          v60 = (_DWORD *)((char *)v60 + v28);
          v57 = (char *)v57 + *((unsigned __int16 *)PoolWithTag + 6);
          v66 = v57;
          v56 = ++v36;
          v32 = v51;
        }
        *(_DWORD *)PoolWithTag = RtlComputeCrc32(0, PoolWithTag + 6, v52 - 6);
      }
      else
      {
        v5 = 0;
      }
    }
  }
  if ( v69[2] )
  {
    if ( !Bcb )
      goto LABEL_9;
    CcUnpinData(Bcb);
  }
  else
  {
    v69[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_9:
  v4 = 0;
  if ( v5 )
  {
    *(_DWORD *)(a2 + 10900) = v53;
    *(_QWORD *)(a2 + 10904) = PoolWithTag;
    v55 = 0LL;
    NtfsCalculateVcbStorageReserveFields(a2);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v9 = *(_QWORD *)(a2 + 11288);
    v10 = v9 + *(_QWORD *)(a2 + 328);
    *(_QWORD *)(a2 + 328) = v10;
    if ( v9 <= 0 )
    {
      if ( v10 < *(_QWORD *)(a2 + 8312) )
        *(_QWORD *)(a2 + 8312) = v10;
      v42 = *(_QWORD *)(a2 + 304) - (v10 + *(_QWORD *)(a2 + 6368) + (v10 >> 8));
      if ( v42 <= 0 )
        v42 = 0LL;
      do
      {
        v43 = *(_QWORD *)(a2 + 8344);
        v44 = v43;
        if ( v42 < v43 )
          v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v42, v43);
      }
      while ( v44 != v43 );
      do
      {
        v45 = *(_QWORD *)(a2 + 8352);
        v46 = v45;
        if ( v42 > v45 )
          v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v42, v45);
      }
      while ( v46 != v45 );
    }
    else
    {
      if ( v10 > *(_QWORD *)(a2 + 8320) )
        *(_QWORD *)(a2 + 8320) = v10;
      v11 = *(_QWORD *)(a2 + 304) - (v10 + *(_QWORD *)(a2 + 6368) + (v10 >> 8));
      if ( v11 <= 0 )
        v11 = 0LL;
      do
      {
        v12 = *(_QWORD *)(a2 + 8344);
        v13 = v12;
        if ( v11 < v12 )
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v11, v12);
      }
      while ( v13 != v12 );
      do
      {
        v14 = *(_QWORD *)(a2 + 8352);
        v15 = v14;
        if ( v11 > v14 )
          v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v11, v14);
      }
      while ( v15 != v14 );
    }
    v16 = *(_QWORD *)(a2 + 328);
    v17 = v16;
    if ( v16 <= 0 )
      v17 = 0LL;
    if ( v17 < 0xFFFFFFFFLL )
    {
      if ( v16 <= 0 )
        v16 = 0LL;
    }
    else
    {
      v16 = 0xFFFFFFFFLL;
    }
    *(_QWORD *)(a2 + 328) = v16;
    if ( v16 > *(_QWORD *)(a2 + 8320) )
      *(_QWORD *)(a2 + 8320) = v16;
    if ( v16 < *(_QWORD *)(a2 + 8312) )
      *(_QWORD *)(a2 + 8312) = v16;
    v18 = *(_QWORD *)(a2 + 304) - (v16 + *(_QWORD *)(a2 + 6368) + (v16 >> 8));
    if ( v18 <= 0 )
      v18 = 0LL;
    do
    {
      v19 = *(_QWORD *)(a2 + 8344);
      v20 = v19;
      if ( v18 < v19 )
        v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v18, v19);
    }
    while ( v20 != v19 );
    do
    {
      v21 = *(_QWORD *)(a2 + 8352);
      v22 = v21;
      if ( v18 > v21 )
        v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v18, v21);
    }
    while ( v22 != v21 );
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v4 = 0;
    PoolWithTag = v55;
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( *(_BYTE *)(v69[0] + 8LL) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v69);
        if ( v69[5] )
        {
          LODWORD(v48) = 0;
          v41 = NtfsLookupExternalAttribute(
                  a1,
                  v7,
                  0x80u,
                  (unsigned __int64)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v48,
                  (__int64)v69);
        }
        else
        {
          v41 = NtfsLookupInFileRecord(
                  a1,
                  v7,
                  0LL,
                  128,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v69);
        }
      }
      while ( v41 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v69);
    }
  }
  v8 = v54;
LABEL_94:
  ExReleaseResourceLite(Resource);
  NtfsReleaseFcbEx(a1, v7, 0);
  ExReleaseResourceLite(v8);
  if ( !v4 )
    goto LABEL_95;
  if ( v69[2] )
  {
    v47 = Bcb;
    if ( !Bcb )
      goto LABEL_95;
    CcUnpinData(Bcb);
  }
  else
  {
    v69[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_95:
  NtfsCleanupAttributeContext((__int64)v47, v69);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
