/*
 * XREFs of ?Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1801B7F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release(a1 - 48);
}
