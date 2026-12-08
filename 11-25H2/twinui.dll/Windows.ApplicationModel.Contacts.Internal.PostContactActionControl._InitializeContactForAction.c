/*
 * XREFs of ?_InitializeContactForAction@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::PostContactActionControl *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((RTL_SRWLOCK *)this + 14, (struct INamedPropertyStore *)a2);
  return 0LL;
}
