/*
 * XREFs of InsertSimpleAllocation @ 0x140142790
 * Callers:
 *     AddToIndex @ 0x140140E10 (AddToIndex.c)
 *     InsertWithBufferSplit @ 0x1402ACEE0 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 */

__int64 __fastcall InsertSimpleAllocation(__int64 a1, __int64 a2, const void **a3, __int64 Bcb, __int64 a5)
{
  __int64 v9; // r15
  unsigned __int16 *v10; // rdi
  __int64 v11; // r8
  const void *v12; // rdx
  __int64 result; // rax
  LARGE_INTEGER v14; // [rsp+88h] [rbp-20h] BYREF

  v9 = *(_QWORD *)(Bcb + 8);
  v10 = *(unsigned __int16 **)(Bcb + 24);
  v11 = *(unsigned int *)(a2 + 736);
  v14.QuadPart = *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 741);
  if ( v14.QuadPart + v11 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329097,
      Bcb,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &v14, v11, *(_DWORD *)(a1 + 12) & 1, (PVOID *)Bcb) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
  memmove((char *)v10 + *((unsigned __int16 *)a3 + 4), v10, v9 + 24 + *(unsigned int *)(v9 + 28) - (_QWORD)v10);
  if ( *((__int16 *)a3 + 6) >= 0 )
  {
    memmove(v10, a3, *((unsigned __int16 *)a3 + 4));
  }
  else
  {
    memmove(v10, a3, 0x10uLL);
    memmove(v10 + 8, a3[2], *((unsigned __int16 *)a3 + 5));
    v12 = a3[3];
    if ( v12 )
      memmove((char *)v10 + *(unsigned __int16 *)a3, v12, *((unsigned __int16 *)a3 + 1));
    v10[6] &= ~0x8000u;
  }
  *(_DWORD *)(v9 + 28) += *((unsigned __int16 *)a3 + 4);
  result = NtfsWriteLog(
             a1,
             a2,
             *(_QWORD *)Bcb,
             14,
             (__int64)v10,
             v10[4],
             15,
             0LL,
             0,
             *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 741),
             0,
             (unsigned __int16)v10 - (unsigned __int16)v9,
             *(_DWORD *)(a2 + 736));
  *(_QWORD *)(v9 + 8) = result;
  if ( a5 )
  {
    *(_DWORD *)a5 = *(_DWORD *)(a2 + 676);
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(Bcb + 24) - *(_DWORD *)(Bcb + 8);
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(Bcb + 8) + 8LL);
    result = *(_QWORD *)(Bcb + 8);
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(result + 16);
  }
  return result;
}
