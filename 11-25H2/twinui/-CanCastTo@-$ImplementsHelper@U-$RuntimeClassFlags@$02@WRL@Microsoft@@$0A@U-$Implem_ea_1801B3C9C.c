/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B3C9C
 * Callers:
 *     ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6EB0 (-QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEB.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B1500 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1800B1500.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource>::CanCastTo(
        __int64 a1,
        const struct _GUID *a2)
{
  BOOL IsEqualGUID; // eax
  const struct _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  const struct _GUID *v7; // rcx
  _QWORD *v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // r10
  unsigned int v11; // eax
  __int64 v12; // rbx
  const struct _GUID *v13; // rcx
  _QWORD *v14; // r8
  _QWORD *v15; // r8
  __int64 v16; // r10
  _DWORD *v17; // r11

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f);
  v6 = 0;
  if ( IsEqualGUID )
  {
    *v4 = v5;
    return v6;
  }
  if ( InlineIsEqualGUID(v3, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
    *v8 = v10 + 8;
    v11 = v9;
  }
  else
  {
    v11 = -2147467262;
  }
  if ( v11 != -2147467262 )
    return v11;
  v12 = v10 + 40;
  if ( InlineIsEqualGUID(v7, &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895) )
  {
    *v14 = v12;
    return v6;
  }
  if ( InlineIsEqualGUID(v13, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
    *v15 = v12 + 8;
  else
    v6 = -2147467262;
  if ( v6 == -2147467262 )
    return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>::CanCastTo(
                           v16 + 136,
                           v17,
                           v15);
  return v6;
}
