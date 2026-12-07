/*
 * XREFs of ??$make_unique@VCAudioSessionManager@@$$V$0A@@std@@YA?AV?$unique_ptr@VCAudioSessionManager@@U?$default_delete@VCAudioSessionManager@@@std@@@0@XZ
 * Callers:
 *     ?RuntimeClassInitialize@CEndpointStore@@QEAAJPEBG@Z
 * Callees:
 *     ??0CAudioSessionManager@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
CAudioSessionManager **__fastcall std::make_unique<CAudioSessionManager,,0>(CAudioSessionManager **a1)
{
  CAudioSessionManager *v2; // rbx
  CAudioSessionManager *v3; // rax
  CAudioSessionManager *v4; // rsi

  v2 = 0LL;
  v3 = (CAudioSessionManager *)operator new(0x130uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x130uLL);
    v2 = CAudioSessionManager::CAudioSessionManager(v4);
  }
  *a1 = v2;
  return a1;
}
