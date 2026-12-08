/*
 * XREFs of ?Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z
 *     __security_check_cookie
 *     CreateDataObjectFromShellItemArray
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverIContextMenuCB::Execute(CCommandStoreShimOverIContextMenuCB *this, __int64 a2)
{
  HRESULT DataObjectFromShellItemArray; // ebx
  struct IDataObject *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 22) )
  {
    v5 = 0LL;
    DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray(
                                     *((struct IShellItemArray **)this + 5),
                                     a2,
                                     (void **)&v5);
    if ( DataObjectFromShellItemArray >= 0 )
    {
      DataObjectFromShellItemArray = CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
                                       (CCommandStoreShimOverIContextMenuCB *)((char *)this - 24),
                                       v5,
                                       1);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)DataObjectFromShellItemArray;
}
