/*
 * XREFs of ?IsLockScreenCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x18038D3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18038EED8 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsLockScreenCapable(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        int *a3)
{
  return CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(this, a2, 0LL, 2LL, a3);
}
