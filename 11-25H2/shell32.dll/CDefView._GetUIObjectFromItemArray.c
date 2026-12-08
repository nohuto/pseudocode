/*
 * XREFs of ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z
 *     __
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetUIObjectFromItemArray(
        CDefView *this,
        struct IObjectCollection *a2,
        int a3,
        struct _GUID *a4,
        void **a5)
{
  int ChildIdArrayFromItemArray; // ebx
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-18h] BYREF

  v10 = 0;
  pv = 0LL;
  hdpa = 0LL;
  ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray((__int64)this, a2, &hdpa, &v10, &pv);
  if ( ChildIdArrayFromItemArray >= 0 )
  {
    ChildIdArrayFromItemArray = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LPVOID, struct _GUID *, _QWORD, void **))(**((_QWORD **)this + 78) + 80LL))(
                                  *((_QWORD *)this + 78),
                                  *((_QWORD *)this + 89),
                                  v10,
                                  pv,
                                  a4,
                                  0LL,
                                  a5);
    if ( ChildIdArrayFromItemArray >= 0 && _(&IID_IDataObject, a4) && a3 )
    {
      CDefView::_SetPoints(this, v10, (const struct _ITEMID_CHILD *const *)pv, (struct IDataObject *)*a5);
    }
    CoTaskMemFree(pv);
  }
  if ( hdpa )
  {
    DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)ChildIdArrayFromItemArray;
}
