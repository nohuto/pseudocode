/*
 * XREFs of ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ
 *     SHInvokeCommandOnDataObject
 */

__int64 __fastcall CDefView::DropCompleted(CDefView *this, struct IDataObject *a2, unsigned int a3)
{
  __int64 v6; // rcx
  unsigned int DWORD; // eax
  int v8; // eax
  struct IShellFolder *v9; // rdx
  struct _IDA *v11; // [rsp+20h] [rbp-18h]
  char v12; // [rsp+50h] [rbp+18h] BYREF

  *((_DWORD *)this + 106) &= ~1u;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl) )
  {
    v6 = *((_QWORD *)this + 202);
    if ( v6 )
    {
      DragTrayShellHostHandler::NotifyDropAsync(v6, &v12);
    }
  }
  DWORD = DataObj_GetDWORD(a2, word_18075D71E, 0);
  if ( a3 == 2 )
  {
    if ( DWORD == 2 )
    {
      v8 = _DidDropOnRecycleBin(a2);
      SHInvokeCommandOnDataObject(*((const WCHAR **)this + 31), v9, a2, v8 == 0 ? 0x400 : 0, v11);
    }
  }
  else if ( !a3 )
  {
    return DWORD;
  }
  return a3;
}
