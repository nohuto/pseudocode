/*
 * XREFs of ?ShouldRunAgainAndUpdateState@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18013CF30
 * Callers:
 *     ?TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013C7C4 (-TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TpSynchronizedTimer::ShouldRunAgainAndUpdateState(
        Microsoft::Diagnostics::TpSynchronizedTimer *this)
{
  char v2; // al
  bool v4; // zf
  _Mtx_t v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v5, (__int64)this + 152);
  v2 = *((_BYTE *)this + 232);
  if ( v2 == 3 )
  {
LABEL_4:
    if ( v6 )
      _Mtx_unlock(v5);
    return 0;
  }
  if ( v2 != 2 )
  {
    *((_BYTE *)this + 232) = 0;
    goto LABEL_4;
  }
  v4 = v6 == 0;
  *((_BYTE *)this + 232) = 1;
  if ( !v4 )
    _Mtx_unlock(v5);
  return 1;
}
