/*
 * XREFs of ?SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback
 */

__int64 __fastcall CMergedFolder::SetOwner(HDPA *this, struct IUnknown *a2)
{
  DPA_EnumCallback(this[7], (PFNDAENUMCALLBACK)CMergedFolder::_SetOwnerProc, a2);
  return 0LL;
}
