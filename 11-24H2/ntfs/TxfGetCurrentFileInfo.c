/*
 * XREFs of TxfGetCurrentFileInfo @ 0x1401C0310
 * Callers:
 *     NtfsIsPosixRenameAllowed @ 0x1401658D4 (NtfsIsPosixRenameAllowed.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsQueryStatBasicInfo @ 0x1401BFCB4 (NtfsQueryStatBasicInfo.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfGetCurrentFileInfo(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v7; // rcx
  unsigned int v10; // edi
  unsigned int v11; // ebx
  BOOL v13; // r14d
  int v14; // r15d
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 *v18; // rdx
  __int16 v19; // r8
  __int64 *v20; // r13
  __int64 v21; // rax

  v7 = *(_QWORD *)(a2 + 328);
  if ( !v7 )
    goto LABEL_2;
  v13 = 1;
  v14 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v7 + 136)) )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    v14 = 1;
  }
  v15 = *(_QWORD *)(a2 + 328);
  if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
  {
    v21 = *(_QWORD *)(v15 + 24);
    if ( v21 )
    {
      if ( a4 )
      {
        v13 = a5 == *(_QWORD *)(v21 + 232);
      }
      else if ( *(_QWORD *)(a1 + 392) != v21 )
      {
        v13 = 0;
      }
    }
  }
  if ( v14 == 1 )
    ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
  if ( v13 )
    goto LABEL_2;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  v16 = *(_QWORD *)(a2 + 328);
  v17 = *(__int64 **)(v16 + 88);
  v18 = (__int64 *)(v16 + 88);
  if ( v17 == (__int64 *)(v16 + 88) )
    goto LABEL_18;
  do
  {
    v19 = *((_WORD *)v17 + 39);
    v20 = v17;
    if ( (v19 & 1) != 0 && (v19 & 8) == 0 )
      break;
    v17 = (__int64 *)*v17;
  }
  while ( v17 != v18 );
  if ( v17 == v18 )
  {
LABEL_18:
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
    goto LABEL_2;
  }
  if ( !v20 )
  {
LABEL_2:
    v10 = *(_DWORD *)(a2 + 176);
    v11 = *(_DWORD *)(a2 + 180);
    goto LABEL_3;
  }
  v10 = *((_DWORD *)v20 + 16);
  v11 = *((_DWORD *)v20 + 17);
  ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
LABEL_3:
  if ( a3 )
    return v10;
  return v11;
}
