/*
 * XREFs of ?FindConnectionPoint@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::FindConnectionPoint(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 *v7; // rbx
  unsigned int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rdi
  GUID v11; // [rsp+20h] [rbp-48h] BYREF

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v7 = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
  v8 = -2147220992;
  v11 = 0LL;
  while ( 1 )
  {
    v9 = *v7;
    if ( *v7 == -1 )
    {
      break;
    }
    v10 = v9 + a1;
    if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)(v9 + a1) + 24LL))(v9 + a1, &v11) >= 0
      && InlineIsEqualGUID((GUID *)a2, &v11) )
    {
      *a3 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      return 0;
    }
    ++v7;
  }
  return v8;
}
