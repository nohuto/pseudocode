/*
 * XREFs of ?Release@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ @ 0x1801B7F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release(a1 - 136);
}
