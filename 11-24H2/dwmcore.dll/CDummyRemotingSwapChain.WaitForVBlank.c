/*
 * XREFs of ?WaitForVBlank@CDummyRemotingSwapChain@@UEBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDummyRemotingSwapChain::WaitForVBlank(CDummyRemotingSwapChain *this)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 7) + 48LL))(
           *((_QWORD *)this + 7),
           0LL,
           0LL);
}
