/*
 * XREFs of ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_GetContextMenuFromObjectCollection(
        CDefView *this,
        struct IObjectCollection *a2,
        struct _GUID *a3,
        void **a4)
{
  int UIObjectFromItemArray; // ebx
  void *v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 78))(
         *((_QWORD *)this + 78),
         &GUID_47d9e2b2_cbb3_4fe3_a925_f49978685982,
         &v11) < 0 )
  {
    UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(this, a2, 0, a3, a4);
  }
  else
  {
    v10 = 0LL;
    UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                              this,
                              a2,
                              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                              &v10);
    if ( UIObjectFromItemArray >= 0 )
    {
      UIObjectFromItemArray = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD, struct _GUID *, void **))(*(_QWORD *)v11 + 24LL))(
                                v11,
                                *((_QWORD *)this + 89),
                                v10,
                                0LL,
                                a3,
                                a4);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  return (unsigned int)UIObjectFromItemArray;
}
