/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetItems(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int ItemArray; // ebx
  HDPA v9; // rdi
  int v10; // ebp
  int v11; // r14d
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, PVOID); // rsi
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+20h] [rbp-58h] BYREF
  void *v17; // [rsp+28h] [rbp-50h] BYREF

  *a5 = 0LL;
  hdpa = 0LL;
  ItemArray = CListViewHost::_GetItemArray((CListViewHost *)(a1 - 72), a2, a3, &hdpa);
  v9 = hdpa;
  if ( ItemArray >= 0 )
  {
    v17 = 0LL;
    ItemArray = CEnumerableObjectCollection::CreateInstance(v7, v6, &v17);
    if ( ItemArray >= 0 )
    {
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
      }
      else
      {
        v10 = 0;
      }
      v11 = 0;
      while ( v11 < v10 )
      {
        v12 = v17;
        v13 = *(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v17 + 40LL);
        Ptr = DPA_GetPtr(v9, v11);
        ItemArray = v13(v12, Ptr);
        ++v11;
        if ( ItemArray < 0 )
        {
          goto LABEL_11;
        }
      }
      ItemArray = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v17)(v17, a4, a5);
    }
LABEL_11:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  }
  if ( v9 )
  {
    DPA_DestroyCallback(v9, DPA_ReleaseCB<IChildId>, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)ItemArray;
}
