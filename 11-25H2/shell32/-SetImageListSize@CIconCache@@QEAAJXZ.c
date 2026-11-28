/*
 * XREFs of ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x18018D09C
 * Callers:
 *     IconCacheRestore @ 0x1801E4D84 (IconCacheRestore.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconCache::SetImageListSize(CIconCache *this)
{
  __int64 v1; // rdx
  unsigned int *v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // eax

  v1 = 0LL;
  v2 = (unsigned int *)*((_QWORD *)g_pIconCache + 5);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = 0LL;
  do
  {
    if ( v4 >= 48 )
      break;
    v5 = Global_WindowsStorage_Untyped_rgshil(v2, v1);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + v5) + 152LL))(*(_QWORD *)(v4 + v5), v3);
    v4 += 8LL;
    v1 = (unsigned int)v6;
  }
  while ( v6 >= 0 );
  return (unsigned int)v1;
}
