/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802518B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLockScreenApplicationManagerBase@@IEAA@XZ @ 0x180251848 (--1CLockScreenApplicationManagerBase@@IEAA@XZ.c)
 */

CLockScreenApplicationManagerBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::`vector deleting destructor'(
        CLockScreenApplicationManagerBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 19) = -1073741823;
  CLockScreenApplicationManagerBase::~CLockScreenApplicationManagerBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  return a1;
}
