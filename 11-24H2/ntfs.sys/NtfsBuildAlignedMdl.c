/*
 * XREFs of NtfsBuildAlignedMdl
 * Callers:
 *     NtfsNonCachedNonAlignedIo
 * Callees:
 *     _local_unwind_0
 *     memmove
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

_QWORD *__fastcall NtfsBuildAlignedMdl(
        _LIST_ENTRY *a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _QWORD *a7)
{
  PMDL MdlAddress; // r15
  _QWORD *v10; // rbx
  __int64 v11; // r14
  unsigned __int64 v12; // r8
  __int64 v13; // rsi
  unsigned __int64 MappedSystemVa; // r15
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rdx
  void *v17; // r8
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // r14
  PMDL Mdl; // rsi
  unsigned __int64 v21; // rax
  MM_MDL_PAGE_CONTENTS_STATE v22; // edx
  size_t v23; // rax
  unsigned __int64 v24; // rdx
  _MDL *v25; // r15
  CSHORT v26; // ax
  PVOID v27; // rax
  _IRP *v28; // rcx
  _QWORD *result; // rax
  __int64 v30; // [rsp+0h] [rbp-E8h] BYREF
  unsigned __int64 v31; // [rsp+30h] [rbp-B8h]
  void *v32; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v33; // [rsp+40h] [rbp-A8h]
  unsigned int v34; // [rsp+48h] [rbp-A0h]
  int v35; // [rsp+4Ch] [rbp-9Ch]
  PMDL v36; // [rsp+50h] [rbp-98h]
  char *v37; // [rsp+58h] [rbp-90h]
  _QWORD *v38; // [rsp+60h] [rbp-88h]
  unsigned __int64 v39; // [rsp+68h] [rbp-80h]
  char *PoolWithTag; // [rsp+70h] [rbp-78h]
  SIZE_T v41; // [rsp+78h] [rbp-70h]
  PMDL MemoryDescriptorList; // [rsp+80h] [rbp-68h]
  _IRP *v43; // [rsp+88h] [rbp-60h]
  __int64 v44; // [rsp+90h] [rbp-58h]
  _QWORD *v45; // [rsp+98h] [rbp-50h]
  __int64 *v46; // [rsp+A0h] [rbp-48h]

  v46 = &v30;
  v44 = a4;
  v43 = a2;
  v38 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  MdlAddress = a2->MdlAddress;
  MemoryDescriptorList = MdlAddress;
  v45 = a7;
  *a7 = 0LL;
  v10 = ExAllocateFromLookasideListEx(&NtfsAlignedMdlContextLookasideList);
  v38 = v10;
  v35 = a6;
  v11 = a4 & -a6;
  v34 = a5;
  v12 = a5;
  v31 = a5;
  v13 = -a6 & (a4 + a5 + (__int64)(a6 - 1));
  if ( v11 == a4 && v13 == a5 + a4 )
  {
    local_unwind_0((__int64)v46, (__int64)&loc_140034FCA);
LABEL_37:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2C3Bu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 797755LL);
  }
  if ( (MdlAddress->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (unsigned __int64)MdlAddress->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         MdlAddress,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((MdlAddress->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
    v12 = v31;
  }
  if ( !MappedSystemVa )
  {
    goto LABEL_37;
  }
  v15 = MappedSystemVa - a4 + v11;
  PoolWithTag = (char *)v15;
  v16 = v12 + MappedSystemVa;
  v33 = v12 + MappedSystemVa;
  v17 = (void *)(MappedSystemVa - a4 + v13);
  v31 = (unsigned __int64)v17;
  v32 = v17;
  if ( v13 <= v11
    || v13 > *(_QWORD *)(a3 + 24)
    || v13 - v11 > 0xFFFFFFFFLL
    || v15 > MappedSystemVa
    || v16 <= MappedSystemVa
    || (unsigned __int64)v17 < v16 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC2C53u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 797779LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL) + 8LL) + 152LL) & (unsigned int)v15) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000474, 0xC2C5Du);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000474, 0LL, 0LL, 797789LL);
  }
  if ( v15 >= MappedSystemVa )
  {
    v18 = 0LL;
  }
  else
  {
    v18 = (((MappedSystemVa - a4 + v11) & 0xFFF) - (v11 - a4) + 4095) >> 12;
  }
  if ( (unsigned __int64)v17 <= v16 )
  {
    v19 = 0LL;
LABEL_31:
    v39 = v19;
    goto LABEL_17;
  }
  v19 = ((unsigned __int64)v17 + (v16 & 0xFFF) - v16 + 4095) >> 12;
  v39 = v19;
  if ( v18 && (v16 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
  {
    --v19;
    goto LABEL_31;
  }
LABEL_17:
  v32 = (void *)(v15 & 0xFFF);
  v33 = ((unsigned __int64)v32 + (_QWORD)v17 - v15 + 4095) >> 12;
  v41 = (v19 + v18) << 12;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v41, 'DFtN');
  v37 = PoolWithTag;
  Mdl = IoAllocateMdl(&PoolWithTag[v15 & 0xFFF], (int)v31 - (int)v15, 0, 0, 0LL);
  v36 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2CB3u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 797875LL);
  }
  Mdl->ByteCount = v41 - (_DWORD)v32;
  MmBuildMdlForNonPagedPool(Mdl);
  Mdl->ByteCount = v31 - v15;
  v21 = v33 - v19 - v18;
  if ( v33 - v19 == v18 )
  {
    v22 = v21 + 1;
  }
  else
  {
    v32 = &Mdl[1].Next + v18;
    v23 = 8 * v21;
    v33 = v23;
    if ( v19 )
    {
      memmove((char *)&Mdl[1].Next + 8 * v18 + v23, &Mdl[1].Next + v18, 8 * v19);
      v23 = v33;
    }
    v24 = ((v18 << 12) - (MappedSystemVa & 0xFFFFFFFFFFFFF000uLL) + (v15 & 0xFFFFFFFFFFFFF000uLL)) >> 12;
    v25 = MemoryDescriptorList;
    memmove(v32, &MemoryDescriptorList[1].Next + v24, v23);
    v26 = Mdl->MdlFlags & 0xFFFB;
    Mdl->MdlFlags = v26;
    v26 |= 0x10u;
    Mdl->MdlFlags = v26;
    if ( (v26 & 5) != 0 )
    {
      v27 = Mdl->MappedSystemVa;
    }
    else
    {
      v27 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !v27 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2CF7u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 797943LL);
    }
    Mdl->StartVa = (PVOID)((unsigned __int64)Mdl->MappedSystemVa & 0xFFFFFFFFFFFFF000uLL);
    v22 = MmMdlPageContentsState(v25, MmMdlPageContentsQuery);
  }
  MmMdlPageContentsState(Mdl, v22);
  v10[2] = 0LL;
  v10[3] = 0LL;
  v10[4] = 0LL;
  v10[5] = 0LL;
  v10[1] = PoolWithTag;
  *v10 = Mdl;
  v28 = v43;
  v10[2] = v43->MdlAddress;
  v10[3] = v28->UserBuffer;
  v10[4] = v44;
  *((_DWORD *)v10 + 10) = v34;
  *((_DWORD *)v10 + 11) = v35;
  result = v45;
  *v45 = v10;
  return result;
}
