/*
 * XREFs of ??1MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ
 * Callers:
 *     ??_EMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::~MapActionControlItem(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>(this);
}
