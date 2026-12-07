/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@UIDeviceElementSourceSink@@UIMiracastDeviceChallengeListener@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`scalar deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  a1[15] = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)a1 + 6, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
  return a1;
}
