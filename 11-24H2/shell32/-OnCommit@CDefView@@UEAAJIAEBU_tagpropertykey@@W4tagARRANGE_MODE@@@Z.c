/*
 * XREFs of ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x1802E4970
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802ECA3C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x1802ECCC8 (-_ArrangeModeToVAM@@YA-AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1802EFF08 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnCommit(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rcx
  int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h] BYREF
  int v14; // [rsp+48h] [rbp-30h]

  v12 = 0LL;
  v5 = *(_QWORD *)(a1 + 784);
  v14 = 0;
  v13 = 0LL;
  v8 = 0;
  if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v13, &v12) < 0 )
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
      v8 = CDefView::_NavigateToColumnFilter(a1 - 264, a3, v12, a4);
    SafeRelease<IViewSettings>(&v12);
  }
  return (unsigned int)v8;
}
