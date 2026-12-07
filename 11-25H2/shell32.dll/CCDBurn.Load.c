/*
 * XREFs of ?Load@CCDBurn@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InitNew@CCDBurn@@UEAAJXZ
 */

// attributes: thunk
__int64 __fastcall CCDBurn::Load(IUnknown **this, const struct _GUID *a2, struct IErrorLog *a3)
{
  return CCDBurn::InitNew(this, a2);
}
