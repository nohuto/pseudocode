/*
 * XREFs of ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x1800F9AF4
 * Callers:
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x1800F9B24 (--1_CancellationTokenState@details@Concurrency@@UEAA@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x1800FA684 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 *     _Concurrency::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x18027EAFA (_Concurrency--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer(
        Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *this)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = *(_QWORD **)this;
  while ( v1 )
  {
    v2 = v1;
    v1 = (_QWORD *)v1[1];
    operator delete(v2);
  }
}
