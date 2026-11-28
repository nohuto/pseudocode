/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18010D944
 * Callers:
 *     _HostAppEnvironment::GetInstance_::_1_::dtor$1 @ 0x1803C4086 (_HostAppEnvironment--GetInstance_--_1_--dtor$1.c)
 *     _HostAppEnvironment::GetInstance_::_1_::dtor$2 @ 0x1803C4098 (_HostAppEnvironment--GetInstance_--_1_--dtor$2.c)
 *     __lambda_79167012f6bb63a8b56fec35516e3d86_::operator()_::_1_::dtor$1 @ 0x1803C40F6 (__lambda_79167012f6bb63a8b56fec35516e3d86_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(__int64 this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(this);
}
