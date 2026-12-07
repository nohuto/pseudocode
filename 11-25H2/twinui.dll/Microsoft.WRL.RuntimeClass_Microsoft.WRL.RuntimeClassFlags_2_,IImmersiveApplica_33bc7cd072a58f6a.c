/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  a1[15] = -1073741823;
  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)a1 + 6, a2);
  if ( (v3 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
  return a1;
}
