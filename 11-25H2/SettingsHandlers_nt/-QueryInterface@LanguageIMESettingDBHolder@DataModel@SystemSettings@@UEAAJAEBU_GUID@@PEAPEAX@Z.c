/*
 * XREFs of ?QueryInterface@LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B010
 * Callers:
 *     ?QueryInterface@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B0A0 (-QueryInterface@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035160 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18007A214 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefe_ea_18007A214.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::QueryInterface(
        SystemSettings::DataModel::LanguageIMESettingDBHolder *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  const GUID *v9; // r10
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_d68a97b7_4f47_4cb6_9e1f_a01c1232f755) )
  {
    *v7 = v8;
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::CanCastTo(
                v8 + 8,
                v9);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}
