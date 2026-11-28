/*
 * XREFs of ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x1800E3C7C
 * Callers:
 *     IsDeveloperModeEnabled @ 0x1800E3BD0 (IsDeveloperModeEnabled.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?IsLockdownSKU@@YAJPEAH@Z @ 0x1800E429C (-IsLockdownSKU@@YAJPEAH@Z.c)
 *     IsDeveloperModePolicyApplied @ 0x1800E4340 (IsDeveloperModePolicyApplied.c)
 *     GetPersistedRegistryValueW @ 0x1800E43D0 (GetPersistedRegistryValueW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800F3080 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 */

__int64 __fastcall IsLockdownDeveloperModeEnabled(int *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v6; // rdx
  LSTATUS v7; // eax
  signed int PersistedRegistryValueW; // eax
  bool v10; // sf
  HANDLE v11; // [rsp+48h] [rbp-20h] BYREF
  char v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]
  int v14; // [rsp+90h] [rbp+28h] BYREF
  int v15; // [rsp+98h] [rbp+30h] BYREF
  int v16; // [rsp+A0h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+40h] BYREF

  *a1 = 0;
  v14 = 0;
  v15 = 0;
  hKey = 0LL;
  v16 = 0;
  v2 = IsLockdownSKU(&v14);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (int)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
      (const char *)(unsigned int)v2);
LABEL_20:
    if ( hKey )
      RegCloseKey(hKey);
    return v3;
  }
  if ( !v14 && !RtlIsStateSeparationEnabled() )
    goto LABEL_15;
  v4 = IsDeveloperModePolicyApplied(&v15);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (int)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_36;
  }
  if ( v15 )
  {
    *a1 = 1;
    goto LABEL_35;
  }
  v11 = 0LL;
  v12 = 1;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v6 = L"OSBOOT\\SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  if ( !IsStateSeparationEnabled )
    v6 = L"SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  v7 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v6, 0, 0x20019u, &v11, 0LL);
  v3 = v7;
  if ( v7 > 0 )
    v3 = (unsigned __int16)v7 | 0x80070000;
  if ( v12 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v11);
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024894 )
    goto LABEL_20;
  if ( RtlIsStateSeparationEnabled() && v3 == -2147024894 )
  {
    PersistedRegistryValueW = GetPersistedRegistryValueW(
                                L"AppModelUnlock",
                                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                                L"AllowDevelopmentWithoutDevLicense",
                                16LL,
                                0LL,
                                &v16,
                                4,
                                0LL);
    v10 = PersistedRegistryValueW < 0;
    if ( PersistedRegistryValueW > 0 )
    {
      PersistedRegistryValueW = (unsigned __int16)PersistedRegistryValueW | 0x80070000;
      v10 = PersistedRegistryValueW < 0;
    }
    if ( v10 )
    {
      if ( PersistedRegistryValueW != -2147024894 )
      {
        v3 = PersistedRegistryValueW;
LABEL_36:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v3;
      }
LABEL_35:
      v3 = 0;
      goto LABEL_36;
    }
    if ( !v16 )
      goto LABEL_35;
    goto LABEL_15;
  }
  if ( (v3 & 0x80000000) == 0 )
LABEL_15:
    *a1 = 1;
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
