/*
 * XREFs of NtfsBuildAlignedMdl @ 0x140034A54
 * Callers:
 *     NtfsNonCachedNonAlignedIo @ 0x140214550 (NtfsNonCachedNonAlignedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     _local_unwind_0 @ 0x14005AA82 (_local_unwind_0.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

_QWORD *__fastcall NtfsBuildAlignedMdl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _QWORD *a7)
{
  struct _MDL *v9; // r15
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
  __int64 v21; // r8
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  size_t v24; // rax
  unsigned __int64 v25; // rdx
  struct _MDL *v26; // r15
  __int64 v27; // r8
  CSHORT v28; // ax
  PVOID v29; // rax
  __int64 v30; // rcx
  _QWORD *result; // rax
  __int64 v32; // [rsp+0h] [rbp-E8h] BYREF
  unsigned __int64 v33; // [rsp+30h] [rbp-B8h]
  void *v34; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v35; // [rsp+40h] [rbp-A8h]
  unsigned int v36; // [rsp+48h] [rbp-A0h]
  int v37; // [rsp+4Ch] [rbp-9Ch]
  PMDL v38; // [rsp+50h] [rbp-98h]
  char *v39; // [rsp+58h] [rbp-90h]
  _QWORD *v40; // [rsp+60h] [rbp-88h]
  unsigned __int64 v41; // [rsp+68h] [rbp-80h]
  char *PoolWithTag; // [rsp+70h] [rbp-78h]
  SIZE_T v43; // [rsp+78h] [rbp-70h]
  struct _MDL *v44; // [rsp+80h] [rbp-68h]
  __int64 v45; // [rsp+88h] [rbp-60h]
  __int64 v46; // [rsp+90h] [rbp-58h]
  _QWORD *v47; // [rsp+98h] [rbp-50h]
  __int64 *v48; // [rsp+A0h] [rbp-48h]

  v48 = &v32;
  v46 = a4;
  v45 = a2;
  v40 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v9 = *(struct _MDL **)(a2 + 8);
  v44 = v9;
  v47 = a7;
  *a7 = 0LL;
  v10 = ExAllocateFromLookasideListEx(&NtfsAlignedMdlContextLookasideList);
  v40 = v10;
  v37 = a6;
  v11 = a4 & -a6;
  v36 = a5;
  v12 = a5;
  v33 = a5;
  v13 = -a6 & (a4 + a5 + (__int64)(a6 - 1));
  if ( v11 == a4 && v13 == a5 + a4 )
  {
    local_unwind_0(v48, &loc_140034FCA);
LABEL_37:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2C3Bu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797755LL);
  }
  if ( (v9->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (unsigned __int64)v9->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         v9,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((v9->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
    v12 = v33;
  }
  if ( !MappedSystemVa )
    goto LABEL_37;
  v15 = MappedSystemVa - a4 + v11;
  PoolWithTag = (char *)v15;
  v16 = v12 + MappedSystemVa;
  v35 = v12 + MappedSystemVa;
  v17 = (void *)(MappedSystemVa - a4 + v13);
  v33 = (unsigned __int64)v17;
  v34 = v17;
  if ( v13 <= v11
    || v13 > *(_QWORD *)(a3 + 24)
    || v13 - v11 > 0xFFFFFFFFLL
    || v15 > MappedSystemVa
    || v16 <= MappedSystemVa
    || (unsigned __int64)v17 < v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC2C53u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 797779LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL) + 8LL) + 152LL) & (unsigned int)v15) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000474, 0xC2C5Du);
    NtfsRaiseStatusInternal(a1, -1073740684, 0, 0, 797789LL);
  }
  if ( v15 >= MappedSystemVa )
    v18 = 0LL;
  else
    v18 = (((MappedSystemVa - a4 + v11) & 0xFFF) - (v11 - a4) + 4095) >> 12;
  if ( (unsigned __int64)v17 <= v16 )
  {
    v19 = 0LL;
LABEL_31:
    v41 = v19;
    goto LABEL_17;
  }
  v19 = ((unsigned __int64)v17 + (v16 & 0xFFF) - v16 + 4095) >> 12;
  v41 = v19;
  if ( v18 && (v16 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
  {
    --v19;
    goto LABEL_31;
  }
LABEL_17:
  v34 = (void *)(v15 & 0xFFF);
  v35 = ((unsigned __int64)v34 + (_QWORD)v17 - v15 + 4095) >> 12;
  v43 = (v19 + v18) << 12;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v43, 0x4446744Eu);
  v39 = PoolWithTag;
  Mdl = IoAllocateMdl(&PoolWithTag[v15 & 0xFFF], (int)v33 - (int)v15, 0, 0, 0LL);
  v38 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2CB3u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797875LL);
  }
  Mdl->ByteCount = v43 - (_DWORD)v34;
  MmBuildMdlForNonPagedPool(Mdl);
  Mdl->ByteCount = v33 - v15;
  v22 = v35 - v19 - v18;
  if ( v35 - v19 == v18 )
  {
    v23 = (unsigned int)(v22 + 1);
  }
  else
  {
    v34 = &Mdl[1].Next + v18;
    v24 = 8 * v22;
    v35 = v24;
    if ( v19 )
    {
      memmove((char *)&Mdl[1].Next + 8 * v18 + v24, &Mdl[1].Next + v18, 8 * v19);
      v24 = v35;
    }
    v25 = ((v18 << 12) - (MappedSystemVa & 0xFFFFFFFFFFFFF000uLL) + (v15 & 0xFFFFFFFFFFFFF000uLL)) >> 12;
    v26 = v44;
    memmove(v34, &v44[1].Next + v25, v24);
    v28 = Mdl->MdlFlags & 0xFFFB;
    Mdl->MdlFlags = v28;
    v28 |= 0x10u;
    Mdl->MdlFlags = v28;
    if ( (v28 & 5) != 0 )
      v29 = Mdl->MappedSystemVa;
    else
      v29 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v29 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2CF7u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797943LL);
    }
    Mdl->StartVa = (PVOID)((unsigned __int64)Mdl->MappedSystemVa & 0xFFFFFFFFFFFFF000uLL);
    v23 = (unsigned int)MmMdlPageContentsState(v26, 2LL, v27);
  }
  MmMdlPageContentsState(Mdl, v23, v21);
  v10[2] = 0LL;
  v10[3] = 0LL;
  v10[4] = 0LL;
  v10[5] = 0LL;
  v10[1] = PoolWithTag;
  *v10 = Mdl;
  v30 = v45;
  v10[2] = *(_QWORD *)(v45 + 8);
  v10[3] = *(_QWORD *)(v30 + 112);
  v10[4] = v46;
  *((_DWORD *)v10 + 10) = v36;
  *((_DWORD *)v10 + 11) = v37;
  result = v47;
  *v47 = v10;
  return result;
}
