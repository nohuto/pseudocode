/*
 * XREFs of ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x18010DAD8
 * Callers:
 *     _lambda_79167012f6bb63a8b56fec35516e3d86_::operator() @ 0x18039DF34 (_lambda_79167012f6bb63a8b56fec35516e3d86_--operator().c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18039E5D4 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800C333C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Attach(
        __int64 a1,
        __int64 a2)
{
  if ( a2 != *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(a1);
    *(_QWORD *)(a1 + 8) = a2;
  }
}
