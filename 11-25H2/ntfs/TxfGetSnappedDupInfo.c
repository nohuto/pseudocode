/*
 * XREFs of TxfGetSnappedDupInfo @ 0x140037E44
 * Callers:
 *     TxfSetShortNameInfo @ 0x140105EA4 (TxfSetShortNameInfo.c)
 *     TxfRemoveLink @ 0x14019B3B0 (TxfRemoveLink.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfGetSnappedDupInfo(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx

  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 328) + 136LL), 1u);
  v2 = *(_QWORD *)(a1 + 328);
  if ( (*(_DWORD *)(v2 + 4) & 8) != 0 )
    v3 = *(_QWORD *)(v2 + 88) + 16LL;
  else
    v3 = a1 + 128;
  ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  return v3;
}
