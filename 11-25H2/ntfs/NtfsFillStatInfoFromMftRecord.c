/*
 * XREFs of NtfsFillStatInfoFromMftRecord @ 0x140193D0C
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFindInFileRecord @ 0x140155A30 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x140155D60 (NtfsReadFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 */

__int64 __fastcall NtfsFillStatInfoFromMftRecord(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        int *a6)
{
  __int64 v8; // r10
  __int64 v9; // r13
  __int64 v10; // r14
  unsigned __int64 v11; // r15
  int v12; // r9d
  int v13; // eax
  unsigned __int64 v14; // rcx
  int v15; // edx
  unsigned int v16; // edx
  char v17; // dl
  int v18; // r9d
  __int64 v19; // r14
  char v20; // cl
  int v21; // r9d
  __int64 v22; // r14
  unsigned __int64 v23; // rcx
  __int64 v24; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  int v26; // r9d
  __int64 v27; // r14
  __int64 v28; // rdx
  int v29; // ecx
  unsigned int v30; // r8d
  __int64 v31; // rax
  __int64 v32; // rcx
  signed __int32 v33; // eax
  bool v34; // cc
  signed __int32 v35; // eax
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-94h] BYREF
  int v38[2]; // [rsp+58h] [rbp-90h] BYREF
  int v40[2]; // [rsp+68h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-78h] BYREF
  PVOID P; // [rsp+78h] [rbp-70h]
  __int64 v43; // [rsp+80h] [rbp-68h]
  unsigned __int64 v44; // [rsp+88h] [rbp-60h]
  _BYTE *v45; // [rsp+90h] [rbp-58h] BYREF
  __int64 v46; // [rsp+98h] [rbp-50h]
  unsigned __int64 v47; // [rsp+A0h] [rbp-48h]
  char v48; // [rsp+F0h] [rbp+8h]

  v46 = *(_QWORD *)(a1 + 96);
  v8 = v46;
  v45 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v40 = 0LL;
  P = 0LL;
  AccessStatus = 0;
  v9 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
  v10 = *(_QWORD *)(v46 + 808);
  v43 = v10;
  ++*(_QWORD *)(v10 + v9 + 576);
  NtfsReadFileRecord(a1, v8, 0LL, a6, 0LL, &Bcb, (PVOID *)&v45, v40);
  v11 = *(_QWORD *)v40;
  *(_QWORD *)v38 = *(_QWORD *)v40;
  if ( NtfsFindInFileRecord(a1, 0LL, *(unsigned __int64 *)v40, (unsigned __int64 *)v38, 0x20u, 0LL, 0, 0LL, 0, a6) )
  {
    ++*(_QWORD *)(v10 + v9 + 584);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_42;
    v30 = 217100;
    goto LABEL_48;
  }
  if ( *(_DWORD *)v11 != 16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217537, v12, a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x214000351C1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x351C1u);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217537LL);
  }
  v13 = *(_DWORD *)(v11 + 16);
  if ( v13 != 72 && v13 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217120, v12, a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x21200035020LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35020u);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217120LL);
  }
  v14 = v11 + *(unsigned __int16 *)(v11 + 20);
  v44 = v14;
  v47 = v14;
  if ( a5 == 70 && (*(_DWORD *)(v14 + 32) & 0x40000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_42;
    v30 = 217135;
    goto LABEL_48;
  }
  *(_QWORD *)a3 = *(_QWORD *)a6;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v14 + 24);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)v14;
  *(_QWORD *)(a3 + 24) = *(_QWORD *)(v14 + 8);
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(v14 + 16);
  v15 = *(_DWORD *)(v14 + 32);
  *(_DWORD *)(a3 + 56) = v15;
  if ( (v45[22] & 0xA) != 0 )
  {
    v48 = 1;
    v16 = v15 | 0x10;
  }
  else
  {
    v48 = 0;
    v16 = v15 & 0xFFFFFFEF;
  }
  *(_DWORD *)(a3 + 56) = v16;
  if ( !v16 )
    *(_DWORD *)(a3 + 56) = 128;
  *(_DWORD *)(a3 + 64) = 0;
  v17 = NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v38, 0x30u, 0LL, 0, 0LL, 0, a6);
  v19 = *(_QWORD *)v38;
  while ( v17 )
  {
    if ( (*(_BYTE *)(*(unsigned __int16 *)(v19 + 20) + v19 + 65) & 3) != 2 || (unsigned int)*a6 < 0x10 )
      ++*(_DWORD *)(a3 + 64);
    v11 = v19;
    *(_QWORD *)v40 = v19;
    v19 += *(unsigned int *)(v19 + 4);
    *(_QWORD *)v38 = v19;
    if ( *(_DWORD *)v19 != 48 )
      v17 = 0;
    if ( !*(_DWORD *)(v19 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217253, v18, a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v19, (_LIST_ENTRY *)0x217000350A5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x350A5u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217253LL);
    }
  }
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  if ( v48 )
  {
    if ( NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v38, 0xA0u, 0LL, 0, 0LL, 0, a6) )
    {
      v32 = *(_QWORD *)v38;
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(*(_QWORD *)v38 + 40LL);
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(v32 + 48);
    }
  }
  else
  {
    v20 = NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v38, 0x80u, 0LL, 0, 0LL, 0, a6);
    v22 = *(_QWORD *)v38;
    while ( v20 )
    {
      if ( !*(_BYTE *)(v22 + 9) )
      {
        if ( *(_BYTE *)(v22 + 8) )
        {
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v22 + 40);
          *(_QWORD *)(a3 + 48) = *(_QWORD *)(v22 + 48);
        }
        else
        {
          v31 = *(unsigned int *)(v22 + 16);
          *(_QWORD *)(a3 + 40) = v31;
          *(_QWORD *)(a3 + 48) = v31;
          *(_DWORD *)(a3 + 40) = (v31 + 7) & 0xFFFFFFF8;
        }
        if ( (*(_WORD *)(v22 + 12) & 0x80FF) != 0 )
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v22 + 64);
        break;
      }
      v11 = v22;
      *(_QWORD *)v40 = v22;
      v22 += *(unsigned int *)(v22 + 4);
      *(_QWORD *)v38 = v22;
      if ( *(_DWORD *)v22 != 128 )
        v20 = 0;
      if ( !*(_DWORD *)(v22 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217340, v21, a6, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v22, (_LIST_ENTRY *)0x218000350FCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x350FCu);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217340LL);
      }
    }
  }
  v23 = v44;
  if ( (*(_DWORD *)(v44 + 32) & 0x400) != 0 )
  {
    if ( !NtfsFindInFileRecord(a1, 0LL, v11, (unsigned __int64 *)v38, 0xC0u, 0LL, 0, 0LL, 0, a6) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217402, v26, a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, *(__int64 *)v38, (_LIST_ENTRY *)0x2190003513ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3513Au);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217402LL);
    }
    v27 = *(_QWORD *)v38;
    *(_QWORD *)v40 = *(_QWORD *)v38;
    if ( !*(_BYTE *)(*(_QWORD *)v38 + 8LL) )
    {
      if ( *(_DWORD *)(*(_QWORD *)v38 + 16LL) > 0x4000u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217427, v26, a6, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x21A00035153LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35153u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217427LL);
      }
      *(_DWORD *)(a3 + 60) = *(_DWORD *)(*(_QWORD *)v38 + *(unsigned __int16 *)(*(_QWORD *)v38 + 20LL));
      v23 = v44;
      goto LABEL_29;
    }
    ++*(_QWORD *)(v43 + v9 + 592);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_42:
      AccessStatus = -1073741792;
      goto LABEL_83;
    }
    v30 = 217445;
LABEL_48:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000020, v30);
    goto LABEL_42;
  }
  *(_DWORD *)(a3 + 60) = 0;
LABEL_29:
  if ( a5 == 70 || a5 == 68 )
  {
    v24 = NtfsCacheSharedSecurityBySecurityId(a1, v46, *(_DWORD *)(v23 + 52));
    P = (PVOID)v24;
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( !SeAccessCheck(
            (PSECURITY_DESCRIPTOR)(v24 + 28),
            a2,
            0,
            0x2000000u,
            0,
            0LL,
            GenericMapping,
            1,
            (PACCESS_MASK)(a3 + 68),
            &AccessStatus) )
      *(_DWORD *)(a3 + 68) = 0;
    AccessStatus = 0;
  }
  else if ( a5 == 77 )
  {
    v43 = 7LL;
    v28 = v46;
    HIDWORD(v43) = *(_DWORD *)(*(_QWORD *)(v46 + 224) + 52LL);
    v29 = HIDWORD(v43);
    AccessStatus = 0;
    *(_DWORD *)(a3 + 68) = 7;
    *(_DWORD *)(a3 + 72) = v29;
    *(_QWORD *)(a3 + 80) = *(_QWORD *)(v28 + 440);
    *(_QWORD *)(a3 + 96) = 0LL;
    *(_QWORD *)(a3 + 88) = *(_QWORD *)a3;
  }
  if ( a5 == 68 )
  {
    *a4 = 72;
  }
  else if ( a5 == 70 )
  {
    *(_OWORD *)(a3 + 72) = 0LL;
    *(_QWORD *)(a3 + 88) = 0LL;
    if ( (*(_DWORD *)(v44 + 40) & 1) != 0 )
      *(_DWORD *)(a3 + 72) |= 0x10u;
    *a4 = 96;
  }
  else
  {
    *a4 = 104;
  }
LABEL_83:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( P )
  {
    v33 = _InterlockedExchangeAdd((volatile signed __int32 *)P, 0xFFFFFFFF);
    v34 = v33 <= 1;
    v35 = v33 - 1;
    if ( v34 )
    {
      if ( v35 )
        __fastfail(0xEu);
      ExFreePoolWithTag(P, 0);
    }
  }
  return (unsigned int)AccessStatus;
}
