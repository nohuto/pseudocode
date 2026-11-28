/*
 * XREFs of TxfLookupAclForTransaction @ 0x14002BB20
 * Callers:
 *     TxfAccessCheck @ 0x140192190 (TxfAccessCheck.c)
 * Callees:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 */

void __fastcall TxfLookupAclForTransaction(int a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 *a5)
{
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx

  v9 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
  v10 = *(_QWORD *)(a3 + 328);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 && a2 != *(_QWORD *)(v11 + 232) )
  {
    v13 = *(_QWORD *)(v10 + 88);
    if ( v13 == v10 + 88 )
      v9 = *(_DWORD *)(a3 + 280);
    else
      v9 = *(_DWORD *)(v13 + 72);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
  if ( v9 )
  {
    v12 = NtfsCacheSharedSecurityBySecurityId(a1);
    *a5 = v12;
    *a4 = v12 + 28;
  }
}
