/*
 * XREFs of ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::OnCommit(__int64 a1, __int64 a2, const PROPERTYKEY *a3, int a4)
{
  __int64 v5; // rcx
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  IUnknown v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h] BYREF
  int v14; // [rsp+48h] [rbp-30h]

  v12.lpVtbl = 0LL;
  v5 = *(_QWORD *)(a1 + 784);
  v14 = 0;
  v13 = 0LL;
  v8 = 0;
  if ( (*(int (__fastcall **)(__int64, __int128 *, IUnknown *))(*(_QWORD *)v5 + 56LL))(v5, &v13, &v12) < 0 )
  {
    if ( a4 )
    {
      v9 = _ArrangeModeToVAM(a4);
      CDefView::_ArrangeByMode(a1 - 264, v10, a3, v9);
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD))(**(_QWORD **)(a1 + 784) + 96LL))(
           *(_QWORD *)(a1 + 784),
           &PKEY_Null,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = CDefView::_NavigateToColumnFilter(a1 - 264, a3, (IUnknown *)v12.lpVtbl, a4);
    }
    SafeRelease<IViewSettings>(&v12);
  }
  return (unsigned int)v8;
}
