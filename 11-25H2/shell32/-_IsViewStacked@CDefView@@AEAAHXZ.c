/*
 * XREFs of ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x180014478
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180012180 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180014338 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x180014440 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?IsViewStacked@CDefView@@UEAAHXZ @ 0x1801B3950 (-IsViewStacked@CDefView@@UEAAHXZ.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1802F05F0 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802F4AF8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1802F705C (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_IsViewStacked(CDefView *this)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = 0LL;
  if ( *((_DWORD *)this + 260) )
    return 1LL;
  v2 = *(_QWORD *)&PKEY_Null.fmtid.Data1 - *((_QWORD *)this + 128);
  if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == *((_QWORD *)this + 128) )
    v2 = *(_QWORD *)PKEY_Null.fmtid.Data4 - *((_QWORD *)this + 129);
  if ( v2 )
    return 1LL;
  return result;
}
