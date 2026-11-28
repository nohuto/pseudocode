/*
 * XREFs of ??0_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x180120098
 * Callers:
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18011F8E4 (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     ??0?$atomic@K@std@@QEAA@K@Z @ 0x1800C60C0 (--0-$atomic@K@std@@QEAA@K@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 */

__int64 __fastcall Concurrency::details::_CancellationTokenState::_CancellationTokenState(
        Concurrency::details::_CancellationTokenState *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  __int64 result; // rax

  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenState::`vftable';
  std::atomic<unsigned long>::atomic<unsigned long>((__int64)this + 16, 0);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v1 + 24), 0);
  result = v2;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  return result;
}
