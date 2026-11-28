/*
 * XREFs of NtfsCheckFileRecord @ 0x1401572D0
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1400258C0 (NtfsNonCachedUsaWrite.c)
 *     NtfsRetrieveOtherFileName @ 0x1401453C0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadMftRecord @ 0x140156C90 (NtfsReadMftRecord.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsInitializeExtendDirectory @ 0x1402789B8 (NtfsInitializeExtendDirectory.c)
 *     NtfsPerformVerifyOperation @ 0x14028E148 (NtfsPerformVerifyOperation.c)
 *     DoAction @ 0x1402ADEF0 (DoAction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCheckAttributeRecord @ 0x1401575D0 (NtfsCheckAttributeRecord.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14028B15C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_Connect @ 0x1402A5988 (NtfsAttachCorruption_Connect.c)
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5, _DWORD *a6)
{
  _DWORD *v6; // r15
  __int64 *v7; // r14
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 i; // rdi
  int v17; // edx
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+50h] [rbp-48h]
  __int64 v21; // [rsp+A0h] [rbp+8h] BYREF

  v6 = a6;
  v7 = a4;
  LODWORD(v21) = 0;
  *a6 = 0;
  if ( *(_DWORD *)a2 != FileSignature
    || (LODWORD(a4) = *(unsigned __int16 *)(a2 + 4), (unsigned __int16)((_WORD)a4 - 42) > 0x1C4u)
    || (v11 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL), (*(unsigned __int16 *)(a2 + 6) << 9) - 512 != v11)
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      if ( *(_DWORD *)a2 == BaadSignature )
      {
        if ( !v7 )
          v7 = (__int64 *)a3;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393403, (_DWORD)a4, v7, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x249000600BBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600BBu);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393403LL);
      }
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393412, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x151000600C4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600C4u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393412LL);
    }
    return 0;
  }
  v12 = *(_DWORD *)(a2 + 24);
  v13 = (2 * (v11 >> 9) + 51) & 0xFFFFFFF8;
  if ( v12 > v11
    || v12 < v13
    || *(_DWORD *)(a2 + 28) != v11
    || (v14 = *(unsigned __int16 *)(a2 + 20), (unsigned int)v14 < v13)
    || (unsigned int)v14 > v11 - 24
    || (unsigned __int16)v14 <= (unsigned __int16)a4
    || v14 != ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *v6 = 2;
    if ( a5 )
    {
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393448, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600E8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600E8u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393448LL);
    }
    return 0;
  }
  if ( !a3 )
    goto LABEL_18;
  if ( (unsigned int)v14 > v13 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393474, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15300060102LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60102u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393474LL);
    }
    return 0;
  }
  if ( v7
    && (v15 = *v7, ((*(_QWORD *)a3 ^ *v7) & 0xFFFFFFFFFFFFLL) != 0)
    && (*(_WORD *)(a2 + 36) != WORD2(v15) || *(_DWORD *)(a2 + 32) != (_DWORD)v15) )
  {
    *v6 = 4;
    if ( a5 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393500, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1650006011CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x6011Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393500LL);
    }
  }
  else
  {
LABEL_18:
    for ( i = *(unsigned __int16 *)(a2 + 20) + a2; ; i += *(unsigned int *)(i + 4) )
    {
      if ( *(_DWORD *)i == -1 )
        return 1;
      if ( !(unsigned __int8)NtfsCheckAttributeRecord(
                               *(_QWORD *)(a1 + 96),
                               a2,
                               i,
                               (_DWORD)a4,
                               (__int64)v6,
                               (__int64)&v21) )
        break;
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)v21 )
        {
          if ( !v7 )
            v7 = (__int64 *)a3;
          NtfsAttachCorruption_Connect(
            a1,
            v17,
            393577,
            (int)a4,
            (__int64)&LogFileReference,
            v19,
            160,
            4,
            L"$I30",
            0LL,
            v20,
            (__int64)v7);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C00060169LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60169u);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&LogFileReference, 0, 393577LL);
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)v21 >= 0x20 && (unsigned int)v21 > *(_DWORD *)(*(unsigned __int16 *)(i + 20) + i + 16) + 16 )
        {
          if ( !v7 )
            v7 = (__int64 *)a3;
          NtfsAttachCorruption_IndexOffset(
            a1,
            v21,
            393622,
            0,
            (__int64)v7,
            0LL,
            *(_DWORD *)i,
            *(_BYTE *)(i + 9),
            (void *)(i + *(unsigned __int16 *)(i + 10)),
            -1LL,
            v20,
            0,
            v21 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15600060196LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60196u);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393622LL);
        }
        if ( !v7 )
          v7 = (__int64 *)a3;
        NtfsAttachCorruption_IndexAttribute(
          a1,
          (unsigned int)v21,
          393606,
          0,
          v7,
          0LL,
          *(_DWORD *)i,
          *(_BYTE *)(i + 9),
          (void *)(i + *(unsigned __int16 *)(i + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15500060186LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60186u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393606LL);
      }
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393632, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x154000601A0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x601A0u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393632LL);
    }
  }
  return 0;
}
