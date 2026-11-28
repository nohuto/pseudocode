/*
 * XREFs of ?GetClassID@CSharePointView@@UEAAJPEAU_GUID@@@Z @ 0x180486CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::GetClassID(CSharePointView *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_SharePointView;
  return result;
}
