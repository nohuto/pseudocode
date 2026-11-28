/*
 * XREFs of TxfGetWriteLockTransaction @ 0x140027D10
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1401FBD50 (NtfsUpdateBackingFileObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfGetWriteLockTransaction(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax

  v1 = *(_QWORD *)(a1 + 528);
  v2 = 0LL;
  if ( v1 )
  {
    v5 = *(_QWORD *)(v1 + 64);
    if ( *(_QWORD *)(v5 + 24) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 136), 1u);
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 528) + 64LL);
      v7 = *(_QWORD *)(v6 + 24);
      if ( v7 )
        v2 = *(_QWORD *)(v7 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 136));
    }
  }
  return v2;
}
