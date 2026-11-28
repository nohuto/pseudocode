/*
 * XREFs of DeleteSimple @ 0x14015F870
 * Callers:
 *     DeleteFromIndex @ 0x14015E280 (DeleteFromIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     FindMoveableIndexRoot @ 0x14015F720 (FindMoveableIndexRoot.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 */

void *__fastcall DeleteSimple(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 Bcb; // rsi
  __int64 v7; // r13
  __int64 v10; // r8
  LARGE_INTEGER *v11; // rdi
  __int64 v12; // rbx
  LARGE_INTEGER *v13; // rdi
  void *result; // rax
  __int64 MoveableIndexRoot; // rax
  bool v16; // zf
  __int64 v17; // r8
  unsigned __int64 v18; // rsi
  LARGE_INTEGER *v19; // r12
  __int64 v20; // r9
  char v21; // cl
  __int64 v22; // rdx
  LARGE_INTEGER v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbp
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdi
  unsigned __int64 v29; // rbx
  __int64 v30; // rdx
  int LowPart; // r9d
  unsigned int v32; // r15d
  int v33; // ebx
  int v34; // r8d
  const void *v35; // rdx
  int v36; // ecx
  __int64 v37; // rax
  LARGE_INTEGER v38; // [rsp+B8h] [rbp+10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp+20h] BYREF

  Bcb = *(_QWORD *)(a4 + 304);
  v7 = *(_QWORD *)(a2 + 192);
  if ( Bcb == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v16 = *(_QWORD *)(a4 + 48) == 0LL;
    v17 = *(_QWORD *)(a2 + 184);
    v18 = MoveableIndexRoot;
    v19 = *(LARGE_INTEGER **)(a4 + 8);
    v38.QuadPart = a4 + 32;
    v20 = *(_QWORD *)(v17 + 96);
    v21 = *(_BYTE *)(v20 + 492);
    if ( v16 )
    {
      v22 = *(unsigned int *)(v17 + 8);
    }
    else
    {
      v37 = *(_QWORD *)(a4 + 32);
      v38.QuadPart = a4 + 32;
      v22 = *(unsigned int *)(v37 + 16);
    }
    v23.QuadPart = v22 << v21;
    v24 = *(unsigned int *)(v20 + 360);
    FileOffset = v23;
    v25 = *(_QWORD *)(v20 + 48);
    if ( v23.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v20,
        (_DWORD *)(*(_QWORD *)(v25 + 184) + 8LL),
        *(_QWORD *)(v25 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v25 + 184) + 8, *(_QWORD *)(v25 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v25 + 280), &FileOffset, v24, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
    v26 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(a4 + 48) )
      v27 = *(unsigned int *)(*(_QWORD *)v38.QuadPart + 16LL);
    else
      v27 = *(unsigned int *)(v26 + 8);
    v19[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v7 + 48),
               *(void **)(a4 + 16),
               13,
               0LL,
               0,
               12,
               (__int64 *)a3,
               *(unsigned __int16 *)(a3 + 8),
               v27 << *(_BYTE *)(*(_QWORD *)(v26 + 96) + 492LL),
               (unsigned __int16)v18 - (unsigned __int16)v19,
               (unsigned __int16)a3 - (unsigned __int16)v18,
               *(_DWORD *)(v7 + 360));
    v28 = *(unsigned __int16 *)(a3 + 8);
    v29 = v18 + *(unsigned __int16 *)(v18 + 20) + 16LL;
    memmove((void *)a3, (const void *)(a3 + v28), v29 + *(unsigned int *)(v29 + 4) - (a3 + v28));
    *(_DWORD *)(v18 + 16) -= v28;
    *(_DWORD *)(v29 + 4) -= v28;
    *(_DWORD *)(v29 + 8) -= v28;
    v30 = *(unsigned int *)(v18 + 4);
    LowPart = v19[3].LowPart;
    v32 = *(_DWORD *)(v18 + 4) - v28;
    v33 = v32 - v30;
    v34 = v19[3].HighPart - LowPart;
    v35 = (const void *)(v18 + v30);
    v36 = LowPart + (_DWORD)v19 - (_DWORD)v35;
    if ( v36 < 0
      || v19[3].HighPart > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
      || v34 < 0
      || v36 >= (unsigned int)LowPart
      || v18 > (unsigned __int64)v35
      || v33 > v34
      || LowPart <= -v33 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 211383, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x168000339B7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x339B7u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 211383LL);
    }
    result = memmove((void *)(v18 + v32), v35, v36);
    v19[3].LowPart += v33;
    *(_DWORD *)(v18 + 4) = v32;
  }
  else
  {
    v10 = *(unsigned int *)(a2 + 736);
    v11 = *(LARGE_INTEGER **)(Bcb + 8);
    v38.QuadPart = v11[2].QuadPart << *(_BYTE *)(a2 + 741);
    if ( v38.QuadPart + v10 > *(_QWORD *)(a2 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        a4,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &v38, v10, *(_DWORD *)(a1 + 12) & 1, (PVOID *)Bcb) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    v11[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)Bcb,
               15,
               0LL,
               0,
               14,
               (__int64 *)a3,
               *(unsigned __int16 *)(a3 + 8),
               v11[2].QuadPart << *(_BYTE *)(a2 + 741),
               0,
               (unsigned __int16)a3 - (unsigned __int16)v11,
               *(_DWORD *)(a2 + 736));
    v12 = *(unsigned __int16 *)(a3 + 8);
    v13 = v11 + 3;
    result = memmove((void *)a3, (const void *)(a3 + v12), (size_t)v13 + (unsigned int)v13->HighPart - (a3 + v12));
    v13->HighPart -= v12;
  }
  return result;
}
