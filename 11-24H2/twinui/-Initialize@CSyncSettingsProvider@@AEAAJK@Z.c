/*
 * XREFs of ?Initialize@CSyncSettingsProvider@@AEAAJK@Z @ 0x1802DE19C
 * Callers:
 *     ?IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x1802DE4B0 (-IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x1802DE2A8 (-InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncSettingsProvider::Initialize(CSyncSettingsProvider *this, unsigned int a2)
{
  HRESULT Instance; // edx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, PCWSTR, _QWORD, char *, char *); // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int *v7; // rbp
  HRESULT v8; // eax
  unsigned int i; // eax
  __int64 v10; // r8
  __int64 v11; // rcx

  Instance = CSyncSettingsProvider::InitializeProcessInformation(this, a2);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
    Instance = CoCreateInstance(
                 &CLSID_DeviceAccessPolicyManager,
                 0LL,
                 1u,
                 &GUID_02a175a2_f59b_4490_8008_da0592239633,
                 (LPVOID *)this + 5);
    if ( Instance >= 0 )
    {
      v4 = *((_QWORD *)this + 5);
      v5 = *(__int64 (__fastcall **)(__int64, PCWSTR, _QWORD, char *, char *))(*(_QWORD *)v4 + 24LL);
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 3), 0LL);
      v7 = (unsigned int *)((char *)this + 56);
      v8 = v5(v4, StringRawBuffer, 0LL, (char *)this + 48, (char *)this + 56);
      Instance = 0;
      if ( v8 != -2147024894 )
        Instance = v8;
      if ( Instance >= 0 )
      {
        if ( *v7 )
        {
          for ( i = 0; i < *v7; ++i )
          {
            v10 = *((_QWORD *)this + 6);
            v11 = 32LL * i;
            if ( *(_DWORD *)(v11 + v10 + 8) == 3 )
            {
              *((_BYTE *)this + 17) = 1;
              *((_DWORD *)this + 9) = *(_DWORD *)(v11 + v10 + 24);
              break;
            }
          }
        }
        *((_BYTE *)this + 16) = 1;
      }
    }
  }
  return (unsigned int)Instance;
}
