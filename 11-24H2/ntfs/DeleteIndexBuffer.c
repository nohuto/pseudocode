/*
 * XREFs of DeleteIndexBuffer @ 0x14020B04C
 * Callers:
 *     PruneIndex @ 0x14015F320 (PruneIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DDC4 (NtfsInitializeRecordAllocation.c)
 *     NtfsUninitializeRecordAllocation @ 0x1402579A8 (NtfsUninitializeRecordAllocation.c)
 */

void __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r15
  bool v7; // r14
  __int64 v8; // rsi
  __int64 v9; // r8
  int v10; // edx
  ULONG v11; // ecx
  unsigned int v12; // r9d
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15[34]; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v16; // [rsp+108h] [rbp+20h]

  memset(v15, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 264);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          176,
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v15) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      1315901,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *v6 >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B0014143DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14143Du);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315901LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v15 + 8LL) == 0;
  if ( *(_BYTE *)(a2 + 742) )
  {
    v8 = a2 + 592;
  }
  else
  {
    v10 = 1;
    v11 = 4;
    v12 = *(_DWORD *)(a2 + 736);
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL);
    if ( v12 < v13 )
    {
      v14 = v13 / v12;
      v10 = v14;
      if ( v14 > 4 )
        v11 = v14;
    }
    v8 = a2 + 592;
    NtfsInitializeRecordAllocation(a1, a2, (int)v15, v12, v10, v11, a2 + 592);
  }
  v9 = a3 / *(unsigned __int8 *)(a2 + 740);
  if ( HIDWORD(v9) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      1315954,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *v6 >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C00141472LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141472u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315954LL);
  }
  v16 = NtfsDeallocateRecord(a1, v8, v9, (__int64 *)v15);
  if ( v16 )
  {
    if ( NtfsStatusDebugFlags
      && (((v16 - 294) & 0xFFFFFFFA) != 0 || v16 == 295)
      && v16 < 0xFFFFFFED
      && v16 != -1073741608
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v16, 0x141485u);
    }
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1315973LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v15 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(v8);
    *(_BYTE *)(a2 + 742) = 0;
  }
  if ( *(_QWORD *)&v15[4] )
  {
    CcUnpinData(*(PVOID *)&v15[4]);
    *(_QWORD *)&v15[4] = 0LL;
  }
  if ( *(_QWORD *)&v15[10] )
  {
    CcUnpinData(*(PVOID *)&v15[10]);
    *(_QWORD *)&v15[10] = 0LL;
  }
  if ( *(_QWORD *)&v15[18] )
    CcUnpinData(*(PVOID *)&v15[18]);
}
