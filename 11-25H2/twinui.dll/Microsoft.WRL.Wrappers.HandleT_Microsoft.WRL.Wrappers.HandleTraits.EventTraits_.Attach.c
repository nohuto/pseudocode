/*
 * XREFs of ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z
 * Callers:
 *     ?Setup@HostAppEnvironment@@QEAAJXZ
 *     _lambda_79167012f6bb63a8b56fec35516e3d86_::operator()
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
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
