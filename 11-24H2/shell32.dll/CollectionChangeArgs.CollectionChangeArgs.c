/*
 * XREFs of ??0CollectionChangeArgs@@QEAA@AEBU0@@Z
 * Callers:
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

CollectionChangeArgs *__fastcall CollectionChangeArgs::CollectionChangeArgs(
        CollectionChangeArgs *this,
        const struct CollectionChangeArgs *a2)
{
  struct IShellItem *v4; // rcx

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  v4 = (struct IShellItem *)((char *)this + 16);
  v4->lpVtbl = *(struct IShellItemVtbl **)((char *)a2 + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)this + 3);
  return this;
}
