/*
 * XREFs of ?UnregisterListener@SwitchItemFilteredCollection@@UEAAJK@Z
 * Callers:
 *     ?UnregisterListener@SwitchItemFilteredCollection@@WKI@EAAJK@Z
 * Callees:
 *     ?UnregisterListener@ObservableObjectArray@@UEAAJK@Z
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::UnregisterListener(RTL_SRWLOCK *this, int a2)
{
  return ObservableObjectArray::UnregisterListener(this, a2);
}
