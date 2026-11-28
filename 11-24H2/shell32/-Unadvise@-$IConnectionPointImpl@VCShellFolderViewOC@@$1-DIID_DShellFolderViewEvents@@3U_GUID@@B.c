/*
 * XREFs of ?Unadvise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJK@Z @ 0x1804DADA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::Unadvise(
        __int64 a1,
        int a2)
{
  int *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // r8
  __int64 *v5; // rdx
  int v6; // eax
  __int64 v7; // rdx

  v2 = (int *)(a1 + 8);
  v3 = 0;
  if ( !a2 )
    return (unsigned int)-2147220992;
  v4 = (unsigned int)(a2 - 1);
  v5 = (__int64 *)v2;
  if ( v2[2] >= 2 )
    v5 = *(__int64 **)v2;
  v6 = v2[2];
  v7 = v5[v4];
  if ( v6 && (unsigned int)v4 < v6 )
  {
    if ( v6 == 1 )
    {
      v2[2] = 0;
    }
    else
    {
      if ( v6 >= 2 )
        v2 = *(int **)v2;
      *(_QWORD *)&v2[2 * v4] = 0LL;
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147220992;
  }
  return v3;
}
