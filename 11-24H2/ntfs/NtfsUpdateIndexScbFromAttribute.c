/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x140148790
 * Callers:
 *     NtfsCleanDirectory @ 0x1400E1E20 (NtfsCleanDirectory.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     NtfsQueryCompressedFileSize @ 0x1401ADF00 (NtfsQueryCompressedFileSize.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenRootDirectory @ 0x140218E7C (NtfsOpenRootDirectory.c)
 *     NtfsSetCompression @ 0x14021ECA4 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x14022D990 (NtfsPrefetchFile.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsGetCompression @ 0x140261CD4 (NtfsGetCompression.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsPostVcbIsCorrupt @ 0x14003B754 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsUpdateIndexScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v7; // r13
  _WORD *v8; // r12
  __int64 *v9; // rdi
  int *v10; // r15
  int v11; // edx
  _DWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 result; // rax
  _QWORD v16[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v16, 0, 0x58uLL);
  v7 = 0;
  v8 = (_WORD *)(a2 + 264);
  v9 = (__int64 *)(a2 + 184);
  if ( !a3 )
  {
    v7 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *v9,
            (_DWORD *)(*v9 + 8),
            144,
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v16) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *v9 + 8,
        1311129,
        0,
        (__int64 *)(*v9 + 8),
        *v9,
        *(_DWORD *)(a2 + 256),
        *v8 >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC600140199LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140199u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v9 + 8, *v9, 1311129LL);
    }
    a3 = v16[0];
  }
  v10 = (int *)(a3 + *(unsigned __int16 *)(a3 + 20));
  *(_WORD *)(a2 + 460) |= *(_WORD *)(a3 + 12) & 0x40FF;
  v11 = *(_DWORD *)(a2 + 512) & 4;
  v12 = v10 + 1;
  if ( !v11 && *v12 >= 4u )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *v9 + 8,
      1311160,
      0,
      (__int64 *)(*v9 + 8),
      *v9,
      *(_DWORD *)(a2 + 256),
      *v8 >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC001401B8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1401B8u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v9 + 8, *v9, 1311160LL);
  }
  *(_QWORD *)(a2 + 688) = (unsigned int)*v12;
  *(_BYTE *)(a2 + 740) = *((_BYTE *)v10 + 12);
  v13 = a4;
  if ( a4 )
    goto LABEL_9;
  if ( !v11 )
  {
    v13 = *v10;
    v9 = (__int64 *)(a2 + 184);
LABEL_9:
    *(_DWORD *)(a2 + 680) = v13;
  }
  if ( *(_DWORD *)(a2 + 680) == 48 && *v12 != 1 )
  {
    NtfsPostVcbIsCorrupt(a1, -1073741566, (__int64 *)(*v9 + 8), *v9, 0xA001401E4LL);
    *(_QWORD *)(a2 + 688) = 1LL;
  }
  v14 = *(_QWORD *)(a2 + 192);
  if ( (unsigned int)v10[2] < *(_DWORD *)(v14 + 356) )
    *(_BYTE *)(a2 + 741) = 9;
  else
    *(_BYTE *)(a2 + 741) = *(_BYTE *)(v14 + 488);
  result = (unsigned int)v10[2];
  *(_DWORD *)(a2 + 736) = result;
  if ( v7 )
    return NtfsCleanupAttributeContext(v14, v16);
  return result;
}
