/*
 * XREFs of ?AddRef@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1801B3710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef((Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *)(a1 - 48));
}
