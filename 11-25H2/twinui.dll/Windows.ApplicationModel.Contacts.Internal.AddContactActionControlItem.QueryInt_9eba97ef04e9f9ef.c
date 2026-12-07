/*
 * XREFs of ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VAddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VEmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VMessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VPostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VVideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@PEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2$$QEAPEAU9@22AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 *     ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
        Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *this,
        const struct _GUID *a2,
        void **a3)
{
  const struct _GUID *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  const struct _GUID *v6; // r10
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource>::CanCastTo(
                  v5,
                  v6);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
  }
  return (unsigned int)CanCastTo;
}
