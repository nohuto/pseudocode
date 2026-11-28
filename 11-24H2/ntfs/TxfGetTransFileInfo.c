/*
 * XREFs of TxfGetTransFileInfo @ 0x1401BDA14
 * Callers:
 *     NtfsIsReparseRequired @ 0x1401BB7E0 (NtfsIsReparseRequired.c)
 *     NtfsFindPrefix @ 0x1401BBC40 (NtfsFindPrefix.c)
 *     NtfsGetReparsePoint @ 0x1401BCFB0 (NtfsGetReparsePoint.c)
 *     NtfsQueryStatInfo @ 0x1401BF400 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1401C04D0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x140230B80 (NtfsQueryAttributeTagInfo.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGetTransFileInfo(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 *v5; // rdi
  __int64 v7; // r8
  __int64 *v8; // rcx
  __int64 *i; // rax
  __int16 v10; // dx

  v5 = 0LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 328) + 136LL), 1u);
  v7 = *(_QWORD *)(a1 + 328);
  v8 = (__int64 *)(v7 + 88);
  for ( i = *(__int64 **)(v7 + 88); i != v8; i = (__int64 *)*i )
  {
    v10 = *((_WORD *)i + 39);
    v5 = i;
    if ( (v10 & 1) != 0 && (v10 & 8) == 0 )
      break;
  }
  if ( i == v8 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
LABEL_7:
    *a2 = *(_DWORD *)(a1 + 176);
    *a3 = *(_DWORD *)(a1 + 180);
    return;
  }
  if ( !v5 )
    goto LABEL_7;
  *a2 = *((_DWORD *)v5 + 16);
  *a3 = *((_DWORD *)v5 + 17);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 328) + 136LL));
}
