/*
 * XREFs of ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x18018BB0C
 * Callers:
 *     ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z @ 0x18018BAD0 (--_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18011F798 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x180190540 (--1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 */

void __fastcall Concurrency::details::_CancellationTokenState::~_CancellationTokenState(
        Concurrency::details::_CancellationTokenState *this)
{
  Concurrency::details::_RefCounter **v2; // rdi
  Concurrency::details::_RefCounter *v3; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &Concurrency::details::_CancellationTokenState::`vftable';
  std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  v2 = (Concurrency::details::_RefCounter **)*((_QWORD *)this + 13);
  v4[0] = v2;
  *((_QWORD *)this + 13) = 0LL;
  v4[1] = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  _Mtx_unlock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  while ( v2 )
  {
    v3 = *v2;
    _InterlockedExchange((volatile __int32 *)*v2 + 4, 2);
    Concurrency::details::_RefCounter::_Release(v3);
    v2 = (Concurrency::details::_RefCounter **)v2[1];
  }
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)v4);
  Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState *)((char *)this + 104));
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
}
