/*
 * XREFs of NtfsMoveLinkToNewDir
 * Callers:
 *     NtfsRenameToPrivateDir
 *     NtfsSetRenameInfo
 * Callees:
 *     memset
 *     NtfsAddScbToFspClose
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCombineLcbs
 *     NtfsCreateLcb
 *     NtfsFullDeleteLcb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupLcbByFlags
 *     NtfsMoveLcb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsRenameLcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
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
  __int64 v16; // r13
  _QWORD *v17; // r14
  unsigned int v18; // r10d
  __int16 v19; // ax
  char v20; // dl
  _QWORD *i; // rcx
  unsigned int v22; // r15d
  char v23; // di
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // rdi
  signed int v28; // edx
  signed int v29; // edx
  _QWORD *v30; // rdx
  __int64 v31; // rax
  char j; // cl
  __int64 v33; // r9
  __int64 v34; // rdi
  char v35; // al
  const void **v36; // r9
  _QWORD *Lcb; // rax
  char v38; // cl
  size_t v39; // [rsp+38h] [rbp-F0h]
  char v40; // [rsp+50h] [rbp-D8h]
  char v41; // [rsp+51h] [rbp-D7h]
  char v42; // [rsp+52h] [rbp-D6h]
  _QWORD *v43; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v44; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-C0h]
  __int128 v46; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v47; // [rsp+80h] [rbp-A8h] BYREF
  int v48; // [rsp+90h] [rbp-98h]
  __int64 v49; // [rsp+98h] [rbp-90h]
  _QWORD v50[12]; // [rsp+A0h] [rbp-88h] BYREF

  v16 = 0LL;
  v44 = 0LL;
  v17 = 0LL;
  v43 = 0LL;
  v41 = 0;
  v46 = 0LL;
  v40 = a4;
  memset(v50, 0, 0x58uLL);
  v18 = 0;
  v42 = 0;
  v47 = *a2;
  v19 = _mm_cvtsi128_si32(v47) - *(_WORD *)a3;
  v47.m128i_i16[0] = v19;
  if ( (unsigned __int16)v19 > 2u )
  {
    v47.m128i_i16[0] = v19 - 2;
  }
  if ( (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3) - 1) <= 1u )
  {
    v20 = ((*(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3) == 1) + 1;
    v48 = ((*(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3) == 1) + 1;
    v17 = 0LL;
    for ( i = *(_QWORD **)(a6 + 48); i != (_QWORD *)(a6 + 48); i = (_QWORD *)*i )
    {
      if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == v20 )
      {
        v17 = i - 7;
        break;
      }
    }
    v43 = v17;
    v41 = 1;
    if ( v17 && (*(_BYTE *)(v17[24] + 65LL) & 3) == 2 && a4 == 1 )
    {
      memset(v50, 0, 0x58uLL);
      v42 = 1;
      for ( j = NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  a6,
                  (_DWORD *)(a6 + 8),
                  48LL,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v50); ; j = v35 )
      {
        v18 = 0;
        if ( !j )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x81000F4C11LL, v33, (_DWORD *)(a6 + 8), a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F4C11LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF4C11u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a6 + 8), a6, 1002513LL);
        }
        v34 = v50[0] + *(unsigned __int16 *)(v50[0] + 20LL);
        v49 = v34;
        if ( (*(_BYTE *)(v34 + 65) & 3) == 2 )
        {
          break;
        }
        if ( v50[5] )
        {
          LODWORD(v39) = 0;
          v35 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, v39, (__int64)v50);
        }
        else
        {
          v35 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a6, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v50);
        }
      }
      *((_QWORD *)&v46 + 1) = v34 + 66;
      LOWORD(v46) = 2 * *(unsigned __int8 *)(v34 + 64);
      WORD1(v46) = v46;
      v40 = 2;
    }
    else
    {
      v46 = *(_OWORD *)a3;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v36 = a3;
    if ( (a9 & 0x400) == 0 )
    {
      v36 = a10;
    }
    Lcb = NtfsCreateLcb(a1, a5, a6, v36, a11, 0LL);
    v44 = Lcb;
    v16 = (__int64)Lcb;
    v18 = 0;
    if ( (a9 & 0x8000) != 0 )
    {
      v38 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v38 - 1) <= 1u )
      {
        v17 = NtfsLookupLcbByFlags(a6, (v38 == 1) + 1);
        v43 = v17;
      }
    }
  }
  v22 = v18;
  v45 = v18;
  v23 = 1;
  do
  {
    NtfsMoveLcb((_LIST_ENTRY *)a1, a8, a5, a6, (const void **)&v47, a3, a4, v23);
    if ( !v17 || !v41 )
    {
      goto LABEL_16;
    }
    NtfsMoveLcb((_LIST_ENTRY *)a1, (__int64)v17, a5, a6, (const void **)&v47, (const void **)&v46, v40, v23);
    v26 = a4;
    if ( v40 == a4 && !v23 )
    {
      NtfsCombineLcbs(a1, a8, (__int64)v17, 0);
      NtfsFullDeleteLcb(0LL, v17[3], (__int64 *)&v43);
      v17 = v43;
LABEL_16:
      v26 = a4;
    }
    if ( !v16 )
    {
      goto LABEL_18;
    }
    if ( (a9 & 0x10000) == 0 )
    {
      NtfsRenameLcb((_LIST_ENTRY *)a1, v16, a3, v26, v23);
      if ( v17 )
      {
        if ( !v41 )
        {
          NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v17, a3, a4, v23);
          if ( v23 )
          {
            goto LABEL_18;
          }
          NtfsCombineLcbs(a1, a8, (__int64)v17, 0);
          NtfsFullDeleteLcb(0LL, v17[3], (__int64 *)&v43);
          v17 = v43;
        }
      }
    }
    if ( v23 )
    {
LABEL_18:
      v27 = a8;
      goto LABEL_19;
    }
    v27 = a8;
    NtfsCombineLcbs(a1, a8, v16, 1);
    NtfsFullDeleteLcb(0LL, *(_QWORD *)(v16 + 24), (__int64 *)&v44);
    v16 = (__int64)v44;
LABEL_19:
    if ( v22 )
    {
      v23 = 0;
    }
    else
    {
      if ( *(_DWORD *)(a6 + 268) )
      {
        v30 = *(_QWORD **)(v27 + 24);
        v31 = v30[23];
        if ( !*(_DWORD *)(v31 + 20) && !*(_DWORD *)(v31 + 268) && !NtfsAddScbToFspClose(a1, v30, 1, 1, 0LL) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xF4CE4u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 1002724LL);
        }
      }
      if ( !a12 )
      {
        a12 = *(_QWORD *)(v27 + 192);
      }
      v23 = 0;
      NtfsPostUsnChangeWithOverrideOption(a1, a6, a7 | 0x1000, 0, 0LL, 0LL, a12);
      if ( *(_QWORD *)(a1 + 232) )
      {
        NtfsWriteUsnJournalChanges(a1);
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a6, 0x2000, 0, 0LL, 0LL, a13);
      if ( *(_QWORD *)(a1 + 232) )
      {
        NtfsWriteUsnJournalChanges(a1);
      }
      v28 = *(_DWORD *)(a1 + 20);
      if ( v28 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v28, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      v29 = *(_DWORD *)(a1 + 20);
      if ( v29 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v29 < 0xFFFFFFED
          && v29 != -1073741802
          && v29 != -1073741807
          && (unsigned int)(v29 + 2147483643) > 1
          && v29 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v29, 0xF4B55u);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 20), 0LL, 0LL, 1002325LL);
      }
    }
    v45 = ++v22;
  }
  while ( v22 < 2 );
  if ( v42 )
  {
    NtfsCleanupAttributeContext(v25, v50);
  }
}
