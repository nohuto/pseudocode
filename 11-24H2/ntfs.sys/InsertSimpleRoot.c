/*
 * XREFs of InsertSimpleRoot
 * Callers:
 *     AddToIndex
 * Callees:
 *     memmove
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

LARGE_INTEGER __fastcall InsertSimpleRoot(__int64 a1, __int64 a2, const void **a3, __int64 a4)
{
  unsigned __int64 v8; // r15
  unsigned __int16 *v9; // rdi
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  LARGE_INTEGER v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r13
  unsigned __int64 v16; // r13
  int v17; // ecx
  __int64 v18; // rax
  const void *v19; // rdx
  int LowPart; // r10d
  int v21; // r9d
  int v22; // r8d
  __int64 v23; // r8
  const void *v24; // rdx
  char v25; // al
  __int64 v26; // rax
  __int64 v27; // rdx
  LARGE_INTEGER result; // rax
  LARGE_INTEGER *v29; // [rsp+78h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-50h]
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+10h] BYREF
  unsigned __int64 v32; // [rsp+108h] [rbp+20h]

  v30 = *(_QWORD *)(a2 + 192);
  v29 = *(LARGE_INTEGER **)(a4 + 8);
  v8 = *(_QWORD *)a4;
  v9 = *(unsigned __int16 **)(*(_QWORD *)(a4 + 96) + 24LL);
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_QWORD *)(v10 + 96);
  if ( *(_QWORD *)(a4 + 48) )
  {
    v12 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  }
  else
  {
    v12 = *(unsigned int *)(v10 + 8);
  }
  v13.QuadPart = v12 << *(_BYTE *)(v11 + 492);
  v14 = *(unsigned int *)(v11 + 360);
  FileOffset = v13;
  v15 = *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL);
  if ( v13.QuadPart + v14 > *(_QWORD *)(v15 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x6300050589LL,
      v10,
      (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
      *(_QWORD *)(v15 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 184) + 8, *(_QWORD *)(v15 + 184), 329097LL);
    __debugbreak();
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    __debugbreak();
  }
  v32 = 0LL;
  v16 = v8 + *(unsigned __int16 *)(v8 + 20) + 16LL;
  v32 = v16;
  v17 = *((unsigned __int16 *)a3 + 4);
  LODWORD(v32) = v17;
  v18 = *(unsigned int *)(v8 + 4);
  FileOffset.LowPart = v18 + v17;
  v19 = (const void *)(v18 + v8);
  LowPart = v29[3].LowPart;
  v21 = (_DWORD)v29 + LowPart - (v18 + v8);
  v22 = v29[3].HighPart - LowPart;
  if ( v21 < 0
    || v29[3].HighPart > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
    || v22 < 0
    || v21 >= (unsigned int)LowPart
    || v8 > (unsigned __int64)v19
    || v17 > v22
    || LowPart <= -v17 )
  {
    goto LABEL_33;
  }
  memmove((void *)(v8 + FileOffset.LowPart), v19, v21);
  v29[3].LowPart += v32;
  *(_DWORD *)(v8 + 4) = FileOffset.LowPart;
  v23 = *(unsigned int *)(v16 + 4);
  if ( v23 + v16 < (unsigned __int64)v9 || (unsigned int)(v16 + v23 - (_DWORD)v9) > v29[3].HighPart )
  {
    v25 = 0;
  }
  else
  {
    memmove((char *)v9 + *((unsigned __int16 *)a3 + 4), v9, v16 + v23 - (_QWORD)v9);
    if ( *((__int16 *)a3 + 6) >= 0 )
    {
      memmove(v9, a3, *((unsigned __int16 *)a3 + 4));
    }
    else
    {
      memmove(v9, a3, 0x10uLL);
      memmove(v9 + 8, a3[2], *((unsigned __int16 *)a3 + 5));
      v24 = a3[3];
      if ( v24 )
      {
        memmove((char *)v9 + *(unsigned __int16 *)a3, v24, *((unsigned __int16 *)a3 + 1));
      }
      v9[6] &= ~0x8000u;
    }
    *(_DWORD *)(v8 + 16) += *((unsigned __int16 *)a3 + 4);
    *(_DWORD *)(v16 + 4) += *((unsigned __int16 *)a3 + 4);
    *(_DWORD *)(v16 + 8) += *((unsigned __int16 *)a3 + 4);
    v25 = 1;
  }
  if ( v25 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    {
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
    }
    v26 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v27 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v27 = *(unsigned int *)(v26 + 8);
    }
    result = NtfsWriteLog(
               a1,
               *(_QWORD *)(v30 + 48),
               *(void **)(a4 + 16),
               12,
               (unsigned __int64 *)v9,
               v9[4],
               13,
               0LL,
               0,
               v27 << *(_BYTE *)(*(_QWORD *)(v26 + 96) + 492LL),
               (unsigned __int16)v8 - (unsigned __int16)v29,
               (unsigned __int16)v9 - (unsigned __int16)v8,
               *(_DWORD *)(v30 + 360));
    v29[1] = result;
  }
  else
  {
LABEL_33:
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x12F00141C5CLL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12F00141C5CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x141C5Cu);
    }
    return (LARGE_INTEGER)NtfsRaiseStatusInternal(
                            a1,
                            -1073741566,
                            (unsigned int)*(_QWORD *)(a2 + 184) + 8,
                            *(_QWORD *)(a2 + 184),
                            1317980LL);
  }
  return result;
}
