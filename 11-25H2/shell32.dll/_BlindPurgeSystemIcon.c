/*
 * XREFs of ?_BlindPurgeSystemIcon@@YAXH@Z
 * Callers:
 *     IconCacheHandleAssociationChanged
 *     PurgeSystemIcon
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall _BlindPurgeSystemIcon(__int64 a1)
{
  unsigned int v1; // edi
  __int64 i; // rbx
  __int64 v3; // rax

  v1 = a1;
  for ( i = 0LL; i < 48; i += 8LL )
  {
    if ( *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil(a1)) )
    {
      v3 = Global_WindowsStorage_Untyped_rgshil(a1);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(i + v3) + 304LL))(
        *(_QWORD *)(i + v3),
        v1,
        v1,
        5LL);
    }
  }
}
