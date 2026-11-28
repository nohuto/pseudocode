/*
 * XREFs of NtfsRestartDeleteSimpleRoot @ 0x140160628
 * Callers:
 *     InsertSimpleRoot @ 0x140242AF4 (InsertSimpleRoot.c)
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsRestartDeleteSimpleRoot(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v7; // rbx
  char v10; // bl
  __int64 v11; // rdx
  int v12; // r9d
  unsigned int v13; // r15d
  int v14; // edi
  const void *v15; // rdx
  int v16; // r8d
  int v17; // ecx

  v5 = a2[4];
  v7 = *(unsigned __int16 *)(a4 + 20) + a4 + 16;
  memmove(a2, (char *)a2 + v5, v7 + *(unsigned int *)(v7 + 4) - ((_QWORD)a2 + v5));
  *(_DWORD *)(a4 + 16) -= v5;
  *(_DWORD *)(v7 + 4) -= v5;
  *(_DWORD *)(v7 + 8) -= v5;
  v10 = 0;
  v11 = *(unsigned int *)(a4 + 4);
  v12 = *(_DWORD *)(a3 + 24);
  v13 = *(_DWORD *)(a4 + 4) - v5;
  v14 = v13 - v11;
  v15 = (const void *)(a4 + v11);
  v16 = *(_DWORD *)(a3 + 28) - v12;
  v17 = a3 + v12 - (_DWORD)v15;
  if ( v17 < 0
    || *(_DWORD *)(a3 + 28) > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
    || v16 < 0
    || v17 >= (unsigned int)v12
    || a4 > (unsigned __int64)v15
    || v14 > v16
    || v12 <= -v14 )
  {
    if ( !a5 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2u, 211383, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x168000339B7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x339B7u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 211383LL);
    }
  }
  else
  {
    memmove((void *)(a4 + v13), v15, v17);
    *(_DWORD *)(a3 + 24) += v14;
    v10 = 1;
    *(_DWORD *)(a4 + 4) = v13;
  }
  return v10;
}
