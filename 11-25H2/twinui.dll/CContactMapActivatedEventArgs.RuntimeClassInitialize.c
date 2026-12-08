/*
 * XREFs of ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z
 * Callees:
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CContactMapActivatedEventArgs::RuntimeClassInitialize(
        CContactMapActivatedEventArgs *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2,
        struct IUnknown *a3)
{
  int v3; // ebx

  v3 = 0;
  if ( !a3
    || (v3 = AgileGitPtr::Initialize(
               (CContactMapActivatedEventArgs *)((char *)this + 208),
               (enum AgileReferenceOptions)a2,
               &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
               a3),
        v3 >= 0) )
  {
    Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((RTL_SRWLOCK *)this + 27, (struct INamedPropertyStore *)a2);
  }
  return (unsigned int)v3;
}
