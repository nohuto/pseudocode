/*
 * XREFs of ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x1802E1710
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x1802F4A80 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ @ 0x1802F99E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180481F0C (-NotifyDropAsync@DragTrayShellHostHandler@@QEAA-AUfire_and_forget@winrt@@XZ.c)
 *     SHInvokeCommandOnDataObject @ 0x18054DF48 (SHInvokeCommandOnDataObject.c)
 */

__int64 __fastcall CDefView::DropCompleted(CDefView *this, struct IDataObject *a2, unsigned int a3)
{
  __int64 v6; // rcx
  unsigned int DWORD; // eax
  struct _IDA *v9; // [rsp+20h] [rbp-18h]
  char v10; // [rsp+50h] [rbp+18h] BYREF

  *((_DWORD *)this + 106) &= ~1u;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl) )
  {
    v6 = *((_QWORD *)this + 202);
    if ( v6 )
      DragTrayShellHostHandler::NotifyDropAsync(v6, &v10);
  }
  DWORD = DataObj_GetDWORD(a2, word_18075D71E, 0);
  if ( a3 == 2 )
  {
    if ( DWORD == 2 )
    {
      _DidDropOnRecycleBin(a2);
      SHInvokeCommandOnDataObject(*((HWND *)this + 31), v9);
    }
  }
  else if ( !a3 )
  {
    return DWORD;
  }
  return a3;
}
