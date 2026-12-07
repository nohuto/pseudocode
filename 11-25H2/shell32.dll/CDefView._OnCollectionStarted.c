/*
 * XREFs of ?_OnCollectionStarted@CDefView@@AEAAJXZ
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ
 *     ?_SetBusyState@CDefView@@AEAAJH@Z
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 */

__int64 __fastcall CDefView::_OnCollectionStarted(CDefView *this)
{
  int v2; // ebx

  *((_DWORD *)this + 339) = 0;
  *((_WORD *)this + 680) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61202788>::GetImpl'::`2'::impl) )
  {
    *((_WORD *)this + 681) = 0;
  }
  CDefView::_SetBusyState(this, 1);
  GIT_RegisterProgress(*((_DWORD *)this + 310), (struct _GUID *)&TOID_FolderEnumeration, (unsigned int *)this + 225);
  v2 = *((_DWORD *)this + 186);
  CDefView::_SetUpMenus(this, v2);
  *((_DWORD *)this + 186) = v2;
  return 0LL;
}
