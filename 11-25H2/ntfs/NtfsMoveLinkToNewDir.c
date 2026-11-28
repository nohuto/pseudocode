/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1401D3820
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x1401D2248 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsFullDeleteLcb @ 0x14015A330 (NtfsFullDeleteLcb.c)
 *     NtfsLookupLcbByFlags @ 0x140163CF0 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsMoveLcb @ 0x1401D3F5C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1401D444C (NtfsRenameLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCombineLcbs @ 0x140210BB8 (NtfsCombineLcbs.c)
 *     NtfsAddScbToFspClose @ 0x1402119F0 (NtfsAddScbToFspClose.c)
 */

void __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        const void **a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        const void **a10,
        char a11,
        __int64 a12,
        __int64 a13)
{
  _QWORD *v16; // r13
  __int64 *v17; // r14
  unsigned int v18; // r10d
  __int16 v19; // ax
  char v20; // dl
  _QWORD *i; // rcx
  unsigned int v22; // r15d
  char v23; // di
  __int64 v25; // rcx
  int v26; // r8d
  __int64 v27; // r9
  char v28; // al
  __int64 v29; // rdi
  int v30; // edx
  signed int v31; // edx
  __int64 v32; // rdx
  __int64 v33; // rax
  char j; // cl
  int v35; // r9d
  __int64 v36; // rdi
  char v37; // al
  const void **v38; // r9
  _QWORD *Lcb; // rax
  char v40; // cl
  size_t v41; // [rsp+38h] [rbp-F0h]
  char v42; // [rsp+50h] [rbp-D8h]
  char v43; // [rsp+51h] [rbp-D7h]
  char v44; // [rsp+52h] [rbp-D6h]
  __int64 *v45; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v46; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v47; // [rsp+68h] [rbp-C0h]
  __int128 v48; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v49; // [rsp+80h] [rbp-A8h] BYREF
  int v50; // [rsp+90h] [rbp-98h]
  __int64 v51; // [rsp+98h] [rbp-90h]
  _QWORD v52[12]; // [rsp+A0h] [rbp-88h] BYREF

  v16 = 0LL;
  v46 = 0LL;
  v17 = 0LL;
  v45 = 0LL;
  v43 = 0;
  v48 = 0LL;
  v42 = a4;
  memset(v52, 0, 0x58uLL);
  v18 = 0;
  v44 = 0;
  v49 = *a2;
  v19 = _mm_cvtsi128_si32(v49) - *(_WORD *)a3;
  v49.m128i_i16[0] = v19;
  if ( (unsigned __int16)v19 > 2u )
    v49.m128i_i16[0] = v19 - 2;
  if ( (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3) - 1) <= 1u )
  {
    v20 = ((*(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3) == 1) + 1;
    v50 = ((*(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3) == 1) + 1;
    v17 = 0LL;
    for ( i = *(_QWORD **)(a6 + 48); i != (_QWORD *)(a6 + 48); i = (_QWORD *)*i )
    {
      if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == v20 )
      {
        v17 = i - 7;
        break;
      }
    }
    v45 = v17;
    v43 = 1;
    if ( v17 && (*(_BYTE *)(v17[24] + 65) & 3) == 2 && a4 == 1 )
    {
      memset(v52, 0, 0x58uLL);
      v44 = 1;
      for ( j = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v52); ; j = v37 )
      {
        v18 = 0;
        if ( !j )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1002513, v35, (_DWORD *)(a6 + 8), a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F4C11LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4C11u);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 1002513LL);
        }
        v36 = v52[0] + *(unsigned __int16 *)(v52[0] + 20LL);
        v51 = v36;
        if ( (*(_BYTE *)(v36 + 65) & 3) == 2 )
          break;
        if ( v52[5] )
        {
          LODWORD(v41) = 0;
          v37 = NtfsLookupExternalAttribute(a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, v41, (__int64)v52);
        }
        else
        {
          v37 = NtfsLookupInFileRecord(a1, a6, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
        }
      }
      *((_QWORD *)&v48 + 1) = v36 + 66;
      LOWORD(v48) = 2 * *(unsigned __int8 *)(v36 + 64);
      WORD1(v48) = v48;
      v42 = 2;
    }
    else
    {
      v48 = *(_OWORD *)a3;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v38 = a3;
    if ( (a9 & 0x400) == 0 )
      v38 = a10;
    Lcb = NtfsCreateLcb(a1, a5, a6, v38, a11, 0LL);
    v46 = Lcb;
    v16 = Lcb;
    v18 = 0;
    if ( (a9 & 0x8000) != 0 )
    {
      v40 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v40 - 1) <= 1u )
      {
        v17 = NtfsLookupLcbByFlags(a6, (v40 == 1) + 1);
        v45 = v17;
      }
    }
  }
  v22 = v18;
  v47 = v18;
  v23 = 1;
  do
  {
    NtfsMoveLcb(a1, a8, a5, a6, (__int64)&v49, (__int64)a3, a4, v23);
    if ( !v17 || !v43 )
      goto LABEL_16;
    NtfsMoveLcb(a1, (_DWORD)v17, a5, a6, (__int64)&v49, (__int64)&v48, v42, v23);
    v28 = a4;
    if ( v42 == a4 && !v23 )
    {
      NtfsCombineLcbs(a1, a8, v17, 0LL);
      NtfsFullDeleteLcb(0LL, v17[3], (PVOID *)&v45);
      v17 = v45;
LABEL_16:
      v28 = a4;
    }
    if ( !v16 )
      goto LABEL_18;
    if ( (a9 & 0x10000) == 0 )
    {
      LOBYTE(v27) = v28;
      NtfsRenameLcb(a1, (_DWORD)v16, (_DWORD)a3, v27, v23);
      if ( v17 )
      {
        if ( !v43 )
        {
          LOBYTE(v27) = a4;
          NtfsRenameLcb(a1, (_DWORD)v17, (_DWORD)a3, v27, v23);
          if ( v23 )
            goto LABEL_18;
          NtfsCombineLcbs(a1, a8, v17, 0LL);
          NtfsFullDeleteLcb(0LL, v17[3], (PVOID *)&v45);
          v17 = v45;
        }
      }
    }
    if ( v23 )
    {
LABEL_18:
      v29 = a8;
      goto LABEL_19;
    }
    LOBYTE(v27) = 1;
    v29 = a8;
    NtfsCombineLcbs(a1, a8, v16, v27);
    NtfsFullDeleteLcb(0LL, v16[3], (PVOID *)&v46);
    v16 = v46;
LABEL_19:
    if ( v22 )
    {
      v23 = 0;
    }
    else
    {
      if ( *(_DWORD *)(a6 + 268) )
      {
        v32 = *(_QWORD *)(v29 + 24);
        v33 = *(_QWORD *)(v32 + 184);
        if ( !*(_DWORD *)(v33 + 20) && !*(_DWORD *)(v33 + 268) )
        {
          LOBYTE(v27) = 1;
          LOBYTE(v26) = 1;
          if ( !(unsigned __int8)NtfsAddScbToFspClose(a1, v32, v26, v27, 0LL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4CE4u);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1002724LL);
          }
        }
      }
      if ( !a12 )
        a12 = *(_QWORD *)(v29 + 192);
      v23 = 0;
      NtfsPostUsnChangeWithOverrideOption(a1, a6, a7 | 0x1000, 0, 0LL, 0LL, a12);
      if ( *(_QWORD *)(a1 + 232) )
        NtfsWriteUsnJournalChanges(a1);
      NtfsPostUsnChangeWithOverrideOption(a1, a6, 0x2000, 0, 0LL, 0LL, a13);
      if ( *(_QWORD *)(a1 + 232) )
        NtfsWriteUsnJournalChanges(a1);
      v30 = *(_DWORD *)(a1 + 20);
      if ( v30 < 0 )
        NtfsRaiseStatusInternal(a1, v30, 0, 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      v31 = *(_DWORD *)(a1 + 20);
      if ( v31 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v31 < 0xFFFFFFED
          && v31 != -1073741802
          && v31 != -1073741807
          && (unsigned int)(v31 + 2147483643) > 1
          && v31 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v31, 0xF4B55u);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 20), 0, 0, 1002325LL);
      }
    }
    v47 = ++v22;
  }
  while ( v22 < 2 );
  if ( v44 )
    NtfsCleanupAttributeContext(v25, v52);
}
