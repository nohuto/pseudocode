/*
 * XREFs of ?GetClassID@CQuickLinks@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuickLinks::GetClassID(CQuickLinks *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_QuickLinks;
  return result;
}
