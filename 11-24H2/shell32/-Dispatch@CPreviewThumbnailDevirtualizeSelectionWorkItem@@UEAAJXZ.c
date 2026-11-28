/*
 * XREFs of ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18034E530
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180147800 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1801AF604 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x18034E8C0 (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034E980 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::Dispatch(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct _GUID *a2)
{
  CMarshaledInterface *v3; // rcx
  int DevirtualizedSelection; // ebx
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    v3 = (CPreviewThumbnailDevirtualizeSelectionWorkItem *)((char *)this + 80);
    psi = 0LL;
    if ( *(_QWORD *)v3 )
    {
      DevirtualizedSelection = CMarshaledInterface::_Unmarshal(
                                 v3,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 (void **)&psi,
                                 1);
      if ( DevirtualizedSelection >= 0 )
      {
        ppv = 0LL;
        DevirtualizedSelection = SHCreateShellItemArrayFromShellItem(
                                   psi,
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   &ppv);
        if ( DevirtualizedSelection >= 0 )
          DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                     *((struct tagSIZE **)this + 16),
                                     (struct IShellItemArray *)ppv,
                                     0,
                                     *((_DWORD *)this + 25),
                                     *((_DWORD *)this + 26));
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      }
    }
    else
    {
      DevirtualizedSelection = -2147467259;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&psi);
  }
  else
  {
    ppv = 0LL;
    DevirtualizedSelection = CPreviewThumbnailDevirtualizeSelectionWorkItem::_GetDevirtualizedSelection(this, a2, &ppv);
    if ( DevirtualizedSelection >= 0 )
    {
      DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                 *((struct tagSIZE **)this + 16),
                                 (struct IShellItemArray *)ppv,
                                 0,
                                 *((_DWORD *)this + 25),
                                 *((_DWORD *)this + 26));
      _ClearCachedItemsOnShellItems((struct IUnknown *)ppv);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  }
  return (unsigned int)DevirtualizedSelection;
}
