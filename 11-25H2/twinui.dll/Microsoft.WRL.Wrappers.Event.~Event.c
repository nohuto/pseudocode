/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_79167012f6bb63a8b56fec35516e3d86_::operator()_::_1_::dtor$1
 *     _HostAppEnvironment::GetInstance_::_1_::dtor$1
 *     _HostAppEnvironment::GetInstance_::_1_::dtor$2
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(__int64 this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(this);
}
