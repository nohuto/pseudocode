/*
 * XREFs of ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1802DC37C
 * Callers:
 *     ?IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x1802DC640 (-IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1802DC434 (-InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::Initialize(CDeviceSettingsProvider *this, unsigned int a2)
{
  HRESULT result; // eax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, PCWSTR, _QWORD, char *, char *); // rbx
  PCWSTR StringRawBuffer; // rax

  result = CDeviceSettingsProvider::InitializeProcessInformation(this, a2);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
    result = CoCreateInstance(
               &CLSID_DeviceAccessPolicyManager,
               0LL,
               1u,
               &GUID_02a175a2_f59b_4490_8008_da0592239633,
               (LPVOID *)this + 5);
    if ( result >= 0 )
    {
      v4 = *((_QWORD *)this + 5);
      v5 = *(__int64 (__fastcall **)(__int64, PCWSTR, _QWORD, char *, char *))(*(_QWORD *)v4 + 24LL);
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 3), 0LL);
      result = v5(v4, StringRawBuffer, 0LL, (char *)this + 48, (char *)this + 56);
      if ( result == -2147024894 )
      {
        result = 0;
      }
      else if ( result < 0 )
      {
        return result;
      }
      *((_BYTE *)this + 16) = 1;
    }
  }
  return result;
}
