/*
 * XREFs of NtfsRestartChangeMapping @ 0x1401F3AE0
 * Callers:
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsRestartChangeMapping(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        void *Src,
        size_t Size,
        _DWORD *a8,
        __int64 a9)
{
  unsigned int v9; // edi
  __int64 v11; // rsi
  __int64 v13; // r15
  __int64 v14; // r14
  unsigned int v15; // ebx
  const void *v16; // rdx
  void *v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 v19; // rsi
  _BYTE *v20; // rbx
  __int64 v21; // rbp
  int v22; // eax
  __int64 v23; // r9
  unsigned int v24; // r8d
  char *v25; // rdx
  __int64 result; // rax
  __int64 v27; // rax
  int v28; // edi
  __int64 v29; // rbx
  __int64 v30; // [rsp+78h] [rbp+10h] BYREF

  v30 = a2;
  v9 = Size;
  v11 = a5;
  v13 = a9;
  v14 = a3 + a4;
  v15 = (a5 + Size + 7) & 0xFFFFFFF8;
  memmove(
    (void *)(v14 + v15),
    (const void *)(v14 + *(unsigned int *)(v14 + 4)),
    *(_DWORD *)(a3 + 24) - *(_DWORD *)(v14 + 4) - a4);
  v16 = Src;
  v17 = (void *)(v14 + v11);
  *(_DWORD *)(a3 + 24) += v15 - *(_DWORD *)(v14 + 4);
  *(_DWORD *)(v14 + 4) = v15;
  if ( v16 )
    memmove(v17, v16, v9);
  else
    memset(v17, 0, v9);
  v18 = v14 + *(unsigned int *)(v14 + 4);
  v19 = *(_QWORD *)(v14 + 16);
  v20 = (_BYTE *)(v14 + *(unsigned __int16 *)(v14 + 32));
  LODWORD(v21) = 0;
  while ( (unsigned __int64)v20 < v18 )
  {
    v22 = (char)*v20;
    if ( !*v20 )
      break;
    v30 = 0LL;
    v23 = v22 & 0xF;
    v24 = (v22 >> 4) & 0xF;
    v25 = v20 + 1;
    v20 += v24 + (unsigned int)v23 + 1;
    if ( (unsigned __int64)v20 > v18 || (unsigned int)v23 > 8 || v24 > 8 || v25[v23 - 1] < 0 )
    {
      if ( v13 )
        v27 = *(_QWORD *)(v13 + 184);
      else
        v27 = 0LL;
      v28 = (int)a8;
      v29 = v13 + 184;
      if ( !v13 )
        v29 = 184LL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 71279, v23, a8, v27, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF50001166FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1166Fu);
      if ( v13 )
        v21 = *(_QWORD *)v29;
      NtfsRaiseStatusInternal(a1, -1073741566, v28, v21, 71279LL);
    }
    memmove(&v30, v25, v22 & 0xF);
    v19 += v30;
  }
  result = v19 - 1;
  *(_QWORD *)(v14 + 24) = v19 - 1;
  return result;
}
