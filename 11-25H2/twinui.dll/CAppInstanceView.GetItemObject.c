/*
 * XREFs of ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z
 *     ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::GetItemObject(IUnknown **this, int a2, const struct _GUID *a3, void **a4)
{
  int SelectedItems; // ebx
  __int64 v7; // rax
  IUnknown **v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h] BYREF
  struct IObjectCollection *v12; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  SelectedItems = -2147467263;
  v11 = 0LL;
  if ( a2 == 1 )
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    {
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    }
    if ( !v7 )
    {
      v8 = this - 5;
      if ( CAppInstanceView::IsWinRTPickerUsingCFD(this - 5) )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        SelectedItems = CAppInstanceView::GetSelectedItems(v8, &v12);
        if ( SelectedItems >= 0 )
        {
          v10 = 0LL;
          SelectedItems = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12,
                            &v10);
          if ( SelectedItems >= 0 )
          {
            SelectedItems = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 24LL))(
                              v10,
                              0LL,
                              &BHID_DataObject,
                              a3,
                              a4);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)SelectedItems;
}
