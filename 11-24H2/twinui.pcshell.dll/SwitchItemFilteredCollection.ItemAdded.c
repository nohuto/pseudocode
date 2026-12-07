/*
 * XREFs of ?ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z
 *     ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SwitchItemFilteredCollection::ItemAdded(
        SwitchItemFilteredCollection *this,
        struct IObservableObjectArray *a2,
        struct IObservableItem *a3)
{
  RTL_SRWLOCK *v5; // rsi
  unsigned int v6; // ebx
  struct IObservableItem *v7; // [rsp+40h] [rbp+8h] BYREF

  v5 = (RTL_SRWLOCK *)((char *)this - 144);
  if ( *((_BYTE *)this + 128) )
  {
    SwitchItemFilteredCollection::_RegisterItemForTitleChanges((SwitchItemFilteredCollection *)((char *)this - 144), a3);
  }
  if ( SwitchItemFilteredCollection::_ItemMeetsFilterCriteria(
         (struct IUnknown **)v5,
         (int (__fastcall ***)(struct IObservableItem *, GUID *, __int64 *))a3) )
  {
    v6 = 2;
    if ( *((int *)this + 33) <= 0 )
    {
      v6 = 0;
    }
    v7 = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
    ObservableObjectArray::_AddItem(v5, (__int64 *)&v7, (void *)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
}
