/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ
 *     ?_LoadRequest@CAuthenticationManager@@AEAAJXZ
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z
 *     _anonymous_namespace_::GetExternalAppName
 * Callees:
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        BYTE **a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  LSTATUS v6; // eax
  int v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  hKey = 0LL;
  v6 = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  v7 = v6;
  if ( v6 > 0 )
  {
    v7 = (unsigned __int16)v6 | 0x80070000;
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
           a1,
           hKey,
           a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
