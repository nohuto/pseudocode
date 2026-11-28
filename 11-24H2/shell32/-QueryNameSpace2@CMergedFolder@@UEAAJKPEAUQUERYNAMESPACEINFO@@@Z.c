/*
 * XREFs of ?QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z @ 0x1803EC800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x180040338 (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::QueryNameSpace2(CMergedFolder *this, int a2, struct QUERYNAMESPACEINFO *a3)
{
  _BYTE *v4; // r14
  int v5; // esi
  _BYTE *v6; // rbp
  const ITEMIDLIST **v7; // rdi
  __int64 result; // rax
  const ITEMIDLIST *v9; // rcx
  const ITEMIDLIST **v10; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)a3 != 56 )
    return 2147942487LL;
  v4 = (char *)a3 + 4;
  if ( (*((_DWORD *)a3 + 1) & 0xFFFFFFE0) != 0 )
    return 2147942487LL;
  v10 = 0LL;
  v5 = CMergedFolder::_Namespace((CMergedFolder *)((char *)this - 16), a2, (struct CMergedFldrNamespace **)&v10);
  if ( v5 >= 0 )
  {
    v6 = v4;
    v7 = v10;
    if ( (*v4 & 8) != 0 )
    {
      result = SHILClone(v10[3], (struct _ITEMIDLIST_RELATIVE **)a3 + 5);
      v5 = result;
      if ( (int)result < 0 )
        return result;
      v6 = (char *)a3 + 4;
    }
    if ( (*v4 & 1) != 0 )
      *((_DWORD *)a3 + 2) = *((_DWORD *)v7 + 8);
    if ( (*v4 & 2) != 0 )
    {
      v9 = *v7;
      *((_QWORD *)a3 + 2) = *v7;
      if ( v9 )
        (*(void (__fastcall **)(const ITEMIDLIST *))(*(_QWORD *)&v9->mkid.cb + 8LL))(v9);
    }
    if ( (*v6 & 4) != 0 )
      *(_OWORD *)((char *)a3 + 24) = *(_OWORD *)(v7 + 1);
    if ( (*v6 & 0x10) != 0 )
      *((_DWORD *)a3 + 12) = *((_DWORD *)v7 + 9);
  }
  return (unsigned int)v5;
}
