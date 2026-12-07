/*
 * XREFs of ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z
 * Callers:
 *     ?IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z
 * Callees:
 *     ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall CDeviceSettingsProvider::Initialize(CDeviceSettingsProvider *this, DWORD a2)
{
  int result; // eax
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
