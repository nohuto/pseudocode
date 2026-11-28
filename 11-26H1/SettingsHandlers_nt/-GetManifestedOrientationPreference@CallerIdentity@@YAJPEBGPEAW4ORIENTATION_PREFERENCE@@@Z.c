/*
 * XREFs of ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180273E0C
 * Callers:
 *     ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x180227530 (-v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180229F14 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x180273FC4 (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180274004 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetManifestedOrientationPreference(
        CallerIdentity *this,
        unsigned __int16 *a2,
        enum ORIENTATION_PREFERENCE *a3)
{
  int StateHandle; // ebx
  void **v6; // r8
  void *v7; // rdx
  const unsigned __int16 *v8; // r8
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  HKEY v11; // rcx
  HKEY v12; // rcx
  HKEY *phkResult; // [rsp+20h] [rbp-40h]
  HKEY v15; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  CallerIdentity *v17; // [rsp+40h] [rbp-20h] BYREF
  CallerIdentity *v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  DWORD Type; // [rsp+88h] [rbp+28h] BYREF
  int Data; // [rsp+90h] [rbp+30h] BYREF
  DWORD cbData; // [rsp+98h] [rbp+38h] BYREF

  *(_DWORD *)a2 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  StateHandle = ParseAppUserModelId((const unsigned __int16 *)this, (LPVOID *)&v18, 0LL);
  if ( StateHandle >= 0 )
  {
    v17 = 0LL;
    StateHandle = CallerIdentity::GetStateHandle(v18, (const unsigned __int16 *)&v17, v6);
    if ( StateHandle >= 0 )
    {
      hKey = 0LL;
      StateHandle = CallerIdentity::GetStateRegKey(v17, v7, v8, (unsigned int)&hKey, phkResult);
      if ( StateHandle >= 0 )
      {
        v15 = 0LL;
        v9 = RegOpenKeyExW(hKey, (LPCWSTR)this, 0, 0x20019u, &v15);
        StateHandle = v9;
        if ( v9 > 0 )
          StateHandle = (unsigned __int16)v9 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          Data = 0;
          Type = 0;
          cbData = 4;
          v10 = RegQueryValueExW(v15, L"Orientation", 0LL, &Type, (LPBYTE)&Data, &cbData);
          StateHandle = v10;
          if ( v10 > 0 )
            StateHandle = (unsigned __int16)v10 | 0x80070000;
          if ( StateHandle >= 0 )
          {
            if ( Type == 4 )
            {
              StateHandle = 0;
              *(_DWORD *)a2 = Data;
            }
            else
            {
              StateHandle = -2147467259;
            }
          }
        }
        v11 = v15;
        v15 = 0LL;
        if ( v11 )
          RegCloseKey(v11);
      }
      CloseState(v17);
      v12 = hKey;
      hKey = 0LL;
      if ( v12 )
        RegCloseKey(v12);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return (unsigned int)StateHandle;
}
