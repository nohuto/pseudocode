/*
 * XREFs of ??0_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x18010DC4C
 * Callers:
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18010DC18 (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Concurrency::details::_CancellationTokenState *__fastcall Concurrency::details::_CancellationTokenState::_CancellationTokenState(
        Concurrency::details::_CancellationTokenState *this)
{
  char *v2; // rcx
  Concurrency::details::_CancellationTokenState *result; // rax

  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenState::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 4) = 0;
  v2 = (char *)this + 24;
  *(_DWORD *)v2 = 0;
  *((_DWORD *)v2 + 1) = 0;
  *((_QWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_DWORD *)v2 + 6) = 0;
  *((_DWORD *)v2 + 7) = 0;
  _Mtx_init_in_situ((_Mtx_t)v2, 2);
  *((_QWORD *)this + 7) = 0LL;
  result = this;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
