/*
 * XREFs of NtfsAddNameToParent @ 0x1401401E0
 * Callers:
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddIndexEntry @ 0x1401409E0 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     TxfCheckNamePair @ 0x1401432B0 (TxfCheckNamePair.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     TxfCheckName @ 0x14027CE7C (TxfCheckName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D160 (NtfsAddTunneledNtfsOnlyName.c)
 */

void __fastcall NtfsAddNameToParent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        LARGE_INTEGER a8,
        _BYTE *a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  __int64 v13; // r13
  __int64 v14; // r12
  int v15; // esi
  bool v16; // r15
  USHORT v17; // dx
  __int64 v18; // r9
  __int64 v19; // r13
  unsigned __int16 j; // ax
  __int16 v21; // r8
  char *v22; // r15
  int v23; // ecx
  bool v24; // si
  unsigned int *v25; // r14
  int v26; // r9d
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // rsi
  __int64 v32; // rdx
  unsigned __int16 i; // cx
  unsigned __int16 v34; // r8
  unsigned int v35; // eax
  size_t Size; // [rsp+28h] [rbp-180h]
  UNICODE_STRING SourceString; // [rsp+90h] [rbp-118h] BYREF
  _WORD *v40; // [rsp+A0h] [rbp-108h]
  __int64 v41; // [rsp+A8h] [rbp-100h]
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-F0h]
  _STRING DestinationString; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 Bcb[12]; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v46; // [rsp+130h] [rbp-78h]
  __int64 v47; // [rsp+138h] [rbp-70h]
  ANSI_STRING DbcsName; // [rsp+140h] [rbp-68h] BYREF
  char v49; // [rsp+150h] [rbp-58h] BYREF

  v13 = a3;
  v14 = a2;
  v41 = a2;
  FileOffset = a8;
  v46 = a10;
  v15 = (int)a11;
  v40 = a11;
  v43 = a12;
  memset(Bcb, 0, 0x58uLL);
  v16 = a11 && a11[8] && *a11;
  if ( !a4 )
  {
    *a9 = 0;
    v22 = (char *)a6;
    goto LABEL_14;
  }
  SourceString = 0LL;
  v17 = 2 * *(unsigned __int8 *)(a7 + 64);
  SourceString.MaximumLength = v17;
  SourceString.Length = v17;
  v18 = a7 + 66;
  SourceString.Buffer = (PWCH)(a7 + 66);
  if ( !v16 || !a5 )
    *a9 = 1;
  v19 = *(_QWORD *)(v13 + 96);
  DestinationString = 0LL;
  if ( v17 <= 0x18u )
  {
    if ( (*(_DWORD *)(v19 + 6620) & 1) != 0 )
    {
      for ( i = 0; i < (unsigned __int16)(v17 >> 1); ++i )
      {
        v34 = *(_WORD *)(v18 + 2LL * i);
        if ( v34 <= 0x20u || v34 == 124 )
          goto LABEL_17;
      }
    }
    else
    {
      for ( j = 0; j < (unsigned __int16)(v17 >> 1); ++j )
      {
        v21 = *(_WORD *)(v18 + 2LL * j);
        if ( (unsigned __int16)(v21 - 33) > 0x5Du || v21 == 124 )
          goto LABEL_17;
      }
    }
    DestinationString.MaximumLength = 24;
    DestinationString.Buffer = &v49;
    if ( RtlUnicodeStringToCountedOemString(&DestinationString, &SourceString, 0) < 0 )
    {
      v24 = (*(_BYTE *)(v19 + 6620) & 2) != 0;
    }
    else
    {
      DbcsName = DestinationString;
      v24 = FsRtlIsFatDbcsLegal(&DbcsName, 0, 0, 0) != 0;
    }
    if ( v24 && (a5 || !v16) )
      *a9 |= 2u;
    v15 = (int)v40;
  }
LABEL_17:
  v14 = v41;
  if ( v16 && *a9 == 2 )
  {
    v22 = (char *)a6;
    v13 = a3;
    if ( (int)TxfCheckNamePair(a1, v41, v15 + 16, (unsigned int)&SourceString, 0) >= 0
      && (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, a6) )
    {
      v43 = 0LL;
      v47 = 0LL;
      RtlUpcaseUnicodeString(&SourceString, &SourceString, 0);
    }
    else
    {
      *a9 |= 1u;
    }
  }
  else
  {
    v13 = a3;
    v22 = (char *)a6;
  }
  v23 = a1;
  if ( *(_QWORD *)(v14 + 528) && *(_QWORD *)(a1 + 392) )
  {
    v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TxfCheckName)(
            a1,
            v14,
            &SourceString,
            (LARGE_INTEGER)FileOffset.QuadPart);
    if ( *a9 == 1 )
    {
      v23 = a1;
      if ( v35 <= 1 )
        *a9 = 0;
      goto LABEL_20;
    }
LABEL_14:
    v23 = a1;
  }
LABEL_20:
  *(_BYTE *)(a7 + 65) = *a9;
  if ( !*v22 && *(_BYTE *)(a7 + 64) > 0x64u )
  {
    v25 = (unsigned int *)(v13 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(v23, v13, 0LL, 0LL, 0, 0LL, 0, (__int64)Bcb) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222199, v26, (_DWORD *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E000363F7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x363F7u);
      NtfsRaiseStatusInternal(a1, -1073741566, v13 + 8, v13, 222199LL);
    }
    v27 = *(_QWORD *)(v13 + 96);
    if ( Bcb[6] )
      v28 = *(unsigned int *)(Bcb[4] + 16);
    else
      v28 = *v25;
    v29 = *(unsigned int *)(v27 + 360);
    FileOffset.QuadPart = v28 << *(_BYTE *)(v27 + 492);
    v30 = *(_QWORD *)(v27 + 48);
    if ( FileOffset.QuadPart + v29 > *(_QWORD *)(v30 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v26,
        (_DWORD *)(*(_QWORD *)(v30 + 184) + 8LL),
        *(_QWORD *)(v30 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v30 + 184) + 8, *(_QWORD *)(v30 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v30 + 280), &FileOffset, v29, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&Bcb[2]) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    v31 = Bcb[1];
    if ( Bcb[6] )
      v32 = *(unsigned int *)(Bcb[4] + 16);
    else
      v32 = *v25;
    *(_QWORD *)(v31 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
                             Bcb[2],
                             2,
                             Bcb[1],
                             *(_DWORD *)(Bcb[1] + 24),
                             0,
                             0LL,
                             0,
                             v32 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL),
                             0,
                             0,
                             *(_DWORD *)(*(_QWORD *)(v13 + 96) + 360LL));
    *v22 = 1;
    if ( Bcb[2] )
    {
      CcUnpinData((PVOID)Bcb[2]);
      Bcb[2] = 0LL;
    }
    if ( Bcb[5] )
    {
      CcUnpinData((PVOID)Bcb[5]);
      Bcb[5] = 0LL;
    }
    if ( Bcb[9] )
    {
      CcUnpinData((PVOID)Bcb[9]);
      Bcb[9] = 0LL;
    }
    memset(Bcb, 0, 0x58uLL);
  }
  LODWORD(Size) = 2 * *(unsigned __int8 *)(a7 + 64) + 66;
  NtfsCreateAttributeWithValue(a1, v13, 48, 0, a7, Size, 0, a7, *v22, Bcb);
  NtfsAddIndexEntry(a1, v14, v13 + 8, v43, v46);
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
    CcUnpinData((PVOID)Bcb[9]);
}
