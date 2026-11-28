/*
 * XREFs of ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802F38DC
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802DE120 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x1802EA750 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?Rearrange@CDefView@@UEAAJ_J@Z @ 0x1802ECFA0 (-Rearrange@CDefView@@UEAAJ_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802F4AF8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1802F705C (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180014338 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x180014EF8 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180194944 (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x1802E6298 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x1802F3808 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x1802F4578 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802F4AF8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802F5AC0 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802F8DA8 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     IsStackableProperty @ 0x18054E254 (IsStackableProperty.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ArrangeByMode(__int64 a1, __int64 a2, const struct _tagpropertykey *a3, int a4)
{
  unsigned int v7; // r8d
  int ArrangeMode; // r12d
  int v9; // esi
  unsigned int v10; // r14d
  const struct _tagpropertykey *v11; // rdx
  __int64 v12; // rcx
  bool v13; // zf
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // [rsp+20h] [rbp-A9h]
  unsigned int v17; // [rsp+30h] [rbp-99h] BYREF
  int v18; // [rsp+34h] [rbp-95h] BYREF
  struct ISortColumnArray *v19; // [rsp+38h] [rbp-91h] BYREF
  struct _tagpropertykey v20; // [rsp+40h] [rbp-89h] BYREF
  __int128 v21; // [rsp+58h] [rbp-71h] BYREF
  int v22; // [rsp+68h] [rbp-61h]
  struct _tagpropertykey v23; // [rsp+70h] [rbp-59h] BYREF
  struct SORTCOLUMN v24; // [rsp+90h] [rbp-39h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)a1);
  v9 = 1;
  if ( a4 == 1 && !(unsigned int)CDefView::_CanGroupBy((CDefView *)a1, a3)
    || a4 == 2 && !(unsigned int)IsStackableProperty(a3) )
  {
    a4 = 0;
  }
  v19 = 0LL;
  memset(&v23, 0, sizeof(v23));
  memset(&v20, 0, sizeof(v20));
  v10 = 1;
  if ( a4 )
  {
    if ( a4 != 1 )
    {
      if ( a4 != 2 )
        goto LABEL_32;
      v23 = *a3;
      v11 = (const struct _tagpropertykey *)&PKEY_DefaultGroupOrder;
      goto LABEL_29;
    }
    v12 = *(_QWORD *)(a1 + 1296);
    if ( v12 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 376LL))(v12, 0LL);
    v20 = *a3;
    v17 = 0;
    CDefView::_GetCurrentSortColumnArray((CDefView *)a1, &v24, v7, &v17);
    v18 = 0;
    v21 = 0LL;
    v22 = 0;
    if ( ArrangeMode == 1
      && (*(int (__fastcall **)(_QWORD, __int128 *, int *))(**(_QWORD **)(a1 + 1384) + 24LL))(
           *(_QWORD *)(a1 + 1384),
           &v21,
           &v18) >= 0
      && (unsigned int)operator==((__int64)a3, (__int64)&v21) )
    {
      v10 = v18 == 0;
    }
    else
    {
      if ( v17 && (unsigned int)operator==((__int64)&v24, (__int64)a3) )
      {
        v10 = 0;
        v13 = v24.direction == 1;
      }
      else
      {
        v10 = 0;
        v13 = (unsigned int)GetDefaultSortDirection(&v20) == 1;
      }
      LOBYTE(v10) = v13;
      if ( ArrangeMode != 1 )
        goto LABEL_22;
    }
    if ( (unsigned int)operator==((__int64)a3, (__int64)&v21) )
    {
LABEL_23:
      CDefView::_UpdateSortColumnArray((CDefView *)a1, a3, v9, &v24, v16, &v17);
      v14 = CreateSortColumnArray(0LL, &v24, v17, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v19);
      goto LABEL_30;
    }
LABEL_22:
    v9 = 0;
    goto LABEL_23;
  }
  if ( ArrangeMode == 1 )
  {
    CDefView::_DoColumnClicked((CDefView *)a1, a3);
    goto LABEL_32;
  }
  v15 = *(_QWORD *)(a1 + 1296);
  if ( v15 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 376LL))(v15, 0LL);
  v11 = a3;
LABEL_29:
  v14 = CDefView::_CreateSortColumnArray((CDefView *)a1, v11, a4 == ArrangeMode, &v19);
LABEL_30:
  if ( v14 >= 0 )
    CDefView::_ApplyArrangeBy((CDefView *)a1, v19, &v20, v10, &v23);
LABEL_32:
  ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v19);
}
