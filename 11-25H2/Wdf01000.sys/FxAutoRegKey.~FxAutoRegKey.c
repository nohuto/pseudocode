/*
 * XREFs of ??1FxAutoRegKey@@QEAA@XZ
 * Callers:
 *     ?CheckWakeFromShutdownOptIn@FxPkgPnp@@AEAAXXZ
 *     ?FxIFRGetDriverMultiString@@YAJKPEAGPEAK@Z
 *     ?IsCorrectVersionRegistered@_FX_DRIVER_GLOBALS@@QEAAEPEBU_UNICODE_STRING@@@Z
 *     ?PnpCheckAndIncrementRestartCount@FxPkgPnp@@AEAAEXZ
 *     ?ReadRegistrySxWake@FxPkgPnp@@AEAAXPEBU_UNICODE_STRING@@PEAE@Z
 *     ?RegisterClientVersion@_FX_DRIVER_GLOBALS@@QEAAXPEBU_UNICODE_STRING@@@Z
 *     ?SaveState@FxPkgPnp@@IEAAXE@Z
 *     ?SleepStudyEvaluateParticipation@FxPkgPnp@@QEAAXXZ
 *     FxLibraryGlobalsQueryRegistrySettings
 *     GetEnhancedVerifierOptions
 *     RegistryReadLastLoggedTime
 *     RegistryWriteCurrentTime
 * Callees:
 *     <none>
 */

void __fastcall FxAutoRegKey::~FxAutoRegKey(FxAutoRegKey *this)
{
  void *m_Key; // rcx

  m_Key = this->m_Key;
  if ( m_Key )
  {
    ZwClose(m_Key);
  }
}
