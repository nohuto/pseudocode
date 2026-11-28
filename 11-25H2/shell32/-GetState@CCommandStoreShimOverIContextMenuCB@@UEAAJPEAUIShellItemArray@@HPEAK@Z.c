/*
 * XREFs of ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803F09A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     CreateDataObjectFromShellItemArray @ 0x1800CF884 (CreateDataObjectFromShellItemArray.c)
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x180196B7C (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203636@@@details@wil@@QEAA_NXZ @ 0x1803F13A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61203636@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverIContextMenuCB::GetState(
        CCommandStoreShimOverIContextMenuCB *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  __int64 v8; // rdx
  HRESULT DataObjectFromShellItemArray; // ebx
  struct IDataObject *v11; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203636>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61203636>::GetImpl'::`2'::impl)
    && !a3 )
  {
    return 2147483658LL;
  }
  if ( *((_DWORD *)this + 24) )
  {
    v11 = 0LL;
    DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray((__int64)a2, v8, (void **)&v11);
    if ( DataObjectFromShellItemArray >= 0
      && (int)CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
                (CCommandStoreShimOverIContextMenuCB *)((char *)this - 16),
                v11,
                0) >= 0 )
    {
      *a4 = 0;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)DataObjectFromShellItemArray;
}
