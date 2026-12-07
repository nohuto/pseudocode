/*
 * XREFs of ??1?$unique_ptr@VCAudioSessionManager@@U?$default_delete@VCAudioSessionManager@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CEndpointStore@@UEAA@XZ
 *     ?RuntimeClassInitialize@CEndpointStore@@QEAAJPEBG@Z
 * Callees:
 *     ??R?$default_delete@VCAudioSessionManager@@@std@@QEBAXPEAVCAudioSessionManager@@@Z
 */

void __fastcall std::unique_ptr<CAudioSessionManager>::~unique_ptr<CAudioSessionManager>(CAudioSessionManager **a1)
{
  if ( *a1 )
  {
    std::default_delete<CAudioSessionManager>::operator()((__int64)a1, *a1);
  }
}
