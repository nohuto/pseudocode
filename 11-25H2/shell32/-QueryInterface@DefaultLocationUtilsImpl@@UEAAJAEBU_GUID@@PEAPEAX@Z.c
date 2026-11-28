/*
 * XREFs of ?QueryInterface@DefaultLocationUtilsImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033C7A0
 * Callers:
 *     ?QueryInterface@DefaultLocationUtilsImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033C820 (-QueryInterface@DefaultLocationUtilsImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@DefaultLocationUtilsImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033C830 (-QueryInterface@DefaultLocationUtilsImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180100E68 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIDefaultLocationStatics@FileExplorer@Shell@Internal@Windows@@VFtmBase@23@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18033C500 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActiva_ea_18033C500.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DefaultLocationUtilsImpl::QueryInterface(
        DefaultLocationUtilsImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // r10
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
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::FileExplorer::IDefaultLocationStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  v5,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
