/*
 * XREFs of NtfsCheckFileRecord
 * Callers:
 *     DoAction
 *     NtfsInitializeExtendDirectory
 *     NtfsMountVolume
 *     NtfsNonCachedUsaWrite
 *     NtfsPerformVerifyOperation
 *     NtfsReadMftRecord
 *     NtfsRetrieveOtherFileName
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckAttributeRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  int *v6; // r15
  __int64 *v7; // r14
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 i; // rdi
  __int64 v17; // rdx
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+50h] [rbp-48h]
  __int64 v21; // [rsp+A0h] [rbp+8h] BYREF

  v6 = a6;
  v7 = (__int64 *)a4;
  LODWORD(v21) = 0;
  *a6 = 0;
  if ( *(_DWORD *)a2 != FileSignature
    || (a4 = *(unsigned __int16 *)(a2 + 4), (unsigned __int16)(a4 - 42) > 0x1C4u)
    || (v11 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL), (*(unsigned __int16 *)(a2 + 6) << 9) - 512 != v11)
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      if ( *(_DWORD *)a2 == BaadSignature )
      {
        if ( !v7 )
        {
          v7 = (__int64 *)a3;
        }
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x249000600BBLL, a4, v7, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x249000600BBLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x600BBu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393403LL);
        __debugbreak();
      }
      if ( !v7 )
      {
        v7 = (__int64 *)a3;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x151000600C4LL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x151000600C4LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x600C4u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393412LL);
      __debugbreak();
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
      {
        v7 = (__int64 *)a3;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x152000600E8LL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600E8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x600E8u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393448LL);
      __debugbreak();
    }
    return 0;
  }
  if ( !a3 )
  {
    goto LABEL_18;
  }
  if ( (unsigned int)v14 > v13 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      if ( !v7 )
      {
        v7 = (__int64 *)a3;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x15300060102LL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15300060102LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x60102u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393474LL);
      __debugbreak();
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1650006011CLL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1650006011CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x6011Cu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393500LL);
      __debugbreak();
    }
  }
  else
  {
LABEL_18:
    for ( i = *(unsigned __int16 *)(a2 + 20) + a2; ; i += *(unsigned int *)(i + 4) )
    {
      if ( *(_DWORD *)i == -1 )
      {
        return 1;
      }
      if ( !NtfsCheckAttributeRecord(*(_QWORD *)(a1 + 96), a2, (int *)i, a4, v6, &v21) )
      {
        break;
      }
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)v21 )
        {
          if ( !v7 )
          {
            v7 = (__int64 *)a3;
          }
          NtfsAttachCorruption_Connect(
            a1,
            v17,
            0x16C00060169LL,
            a4,
            (__int64 *)&LogFileReference,
            v19,
            160,
            4,
            L"$I30",
            0LL,
            v20,
            v7);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C00060169LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x60169u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, (unsigned int)&LogFileReference, 0, 393577LL);
          __debugbreak();
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)v21 >= 0x20 && (unsigned int)v21 > *(_DWORD *)(*(unsigned __int16 *)(i + 20) + i + 16) + 16 )
        {
          if ( !v7 )
          {
            v7 = (__int64 *)a3;
          }
          NtfsAttachCorruption_IndexOffset(
            a1,
            (unsigned int)v21,
            0x15600060196LL,
            0,
            v7,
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
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x60196u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393622LL);
          __debugbreak();
        }
        if ( !v7 )
        {
          v7 = (__int64 *)a3;
        }
        NtfsAttachCorruption_IndexAttribute(
          a1,
          (unsigned int)v21,
          0x15500060186LL,
          0,
          v7,
          0LL,
          *(_DWORD *)i,
          *(_BYTE *)(i + 9),
          (void *)(i + *(unsigned __int16 *)(i + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15500060186LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x60186u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393606LL);
        __debugbreak();
      }
      if ( !v7 )
      {
        v7 = (__int64 *)a3;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x154000601A0LL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x154000601A0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x601A0u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393632LL);
      __debugbreak();
    }
  }
  return 0;
}
