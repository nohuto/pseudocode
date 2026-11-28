/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180131140
 * Callers:
 *     ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180132EC0 (-GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133ED0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180133ED0.c)
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802475D0 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180247720 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180247870 (-GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035160 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18007A24C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  int CanCastTo; // ebx
  const GUID *v11; // rcx
  __int64 v12; // r9
  const GUID *v13; // r10
  __int64 v14; // r11
  __int64 v15; // r11

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90) )
    {
      *v8 = v9;
      CanCastTo = 0;
LABEL_14:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
      return (unsigned int)CanCastTo;
    }
    if ( InlineIsEqualGUID(v7, &GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e) )
    {
      *v8 = v14;
    }
    else
    {
      if ( !InlineIsEqualGUID(v11, &GUID_37500595_dcf0_5d27_b8c4_cf388e374de8) )
      {
        CanCastTo = -2147467262;
LABEL_11:
        if ( CanCastTo == -2147467262 )
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::CanCastTo(
                        v12 + 32,
                        v13);
        if ( CanCastTo < 0 )
          return (unsigned int)CanCastTo;
        goto LABEL_14;
      }
      *v8 = v15 + 8;
    }
    CanCastTo = 0;
    goto LABEL_11;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
