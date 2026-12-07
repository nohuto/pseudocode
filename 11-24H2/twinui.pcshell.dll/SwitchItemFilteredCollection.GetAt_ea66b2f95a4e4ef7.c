/*
 * XREFs of ?GetAt@SwitchItemFilteredCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetAt@SwitchItemFilteredCollection@@WKI@EAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::GetAt(
        ObservableObjectArray *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  return ObservableObjectArray::GetAt(this, a2, a3, a4);
}
