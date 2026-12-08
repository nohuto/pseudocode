/*
 * XREFs of NtfsUpdateIndexScbFromAttribute
 * Callers:
 *     FindFirstIndexEntry
 *     NtfsCleanDirectory
 *     NtfsDefragFileInternal
 *     NtfsGetCompression
 *     NtfsInitializeDirectory
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenRootDirectory
 *     NtfsPrefetchFile
 *     NtfsQueryCompressedFileSize
 *     NtfsSetCompression
 *     NtfsSetEncryption
 * Callees:
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPostVcbIsCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsUpdateIndexScbFromAttribute(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int a4)
{
  char v7; // r13
  _WORD *v8; // r12
  __int64 *v9; // rdi
  __int64 v10; // r15
  int v11; // edx
  _DWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  _QWORD v15[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v15, 0, 0x58uLL);
  v7 = 0;
  v8 = (_WORD *)(a2 + 264);
  v9 = (__int64 *)(a2 + 184);
  if ( !a3 )
  {
    v7 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *v9,
            (const UNICODE_STRING *)(*v9 + 8),
            144LL,
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v15) )
    {
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *v9 + 8,
        0xC600140199LL,
        0,
        (__int64 *)(*v9 + 8),
        *v9,
        *(_DWORD *)(a2 + 256),
        *v8 >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC600140199LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140199u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*v9 + 8), (_LIST_ENTRY *)*v9, 1311129LL);
    }
    a3 = v15[0];
  }
  v10 = a3 + *(unsigned __int16 *)(a3 + 20);
  *(_WORD *)(a2 + 460) |= *(_WORD *)(a3 + 12) & 0x40FF;
  v11 = *(_DWORD *)(a2 + 512) & 4;
  v12 = (_DWORD *)(v10 + 4);
  if ( !v11 && *v12 >= 4u )
  {
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *v9 + 8,
      0xC001401B8LL,
      0,
      (__int64 *)(*v9 + 8),
      *v9,
      *(_DWORD *)(a2 + 256),
      *v8 >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC001401B8LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1401B8u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*v9 + 8), (_LIST_ENTRY *)*v9, 1311160LL);
  }
  *(_QWORD *)(a2 + 688) = (unsigned int)*v12;
  *(_BYTE *)(a2 + 740) = *(_BYTE *)(v10 + 12);
  v13 = a4;
  if ( a4 )
  {
    goto LABEL_9;
  }
  if ( !v11 )
  {
    v13 = *(_DWORD *)v10;
    v9 = (__int64 *)(a2 + 184);
LABEL_9:
    *(_DWORD *)(a2 + 680) = v13;
  }
  if ( *(_DWORD *)(a2 + 680) == 48 && *v12 != 1 )
  {
    NtfsPostVcbIsCorrupt(a1, 3221225730LL, (__int64 *)(*v9 + 8), *v9, 0xA001401E4LL);
    *(_QWORD *)(a2 + 688) = 1LL;
  }
  v14 = *(_QWORD *)(a2 + 192);
  if ( *(_DWORD *)(v10 + 8) < *(_DWORD *)(v14 + 356) )
  {
    *(_BYTE *)(a2 + 741) = 9;
  }
  else
  {
    *(_BYTE *)(a2 + 741) = *(_BYTE *)(v14 + 488);
  }
  *(_DWORD *)(a2 + 736) = *(_DWORD *)(v10 + 8);
  if ( v7 )
  {
    NtfsCleanupAttributeContext(v14, v15);
  }
}
