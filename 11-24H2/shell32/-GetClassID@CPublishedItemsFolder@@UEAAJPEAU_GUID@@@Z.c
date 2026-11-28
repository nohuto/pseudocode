/*
 * XREFs of ?GetClassID@CPublishedItemsFolder@@UEAAJPEAU_GUID@@@Z @ 0x18044A5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::GetClassID(CPublishedItemsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_PublishedItemsFolder;
  return result;
}
