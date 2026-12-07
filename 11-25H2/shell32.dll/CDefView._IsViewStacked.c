/*
 * XREFs of ?_IsViewStacked@CDefView@@AEAAHXZ
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 *     ?CanSortView@CDefView@@UEAAHXZ
 *     ?IsViewStacked@CDefView@@UEAAHXZ
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_IsViewStacked(CDefView *this)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = 0LL;
  if ( *((_DWORD *)this + 260) )
  {
    return 1LL;
  }
  v2 = *(_QWORD *)&PKEY_Null.fmtid.Data1 - *((_QWORD *)this + 128);
  if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == *((_QWORD *)this + 128) )
  {
    v2 = *(_QWORD *)PKEY_Null.fmtid.Data4 - *((_QWORD *)this + 129);
  }
  if ( v2 )
  {
    return 1LL;
  }
  return result;
}
