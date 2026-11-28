/*
 * XREFs of ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801F8364
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x180126190 (-StringCchLengthW@@YAJPEB_W_KPEA_K@Z.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x18012E920 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134DE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801902E4 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     swscanf_s @ 0x18019B788 (swscanf_s.c)
 *     ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x1801EF498 (-DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ.c)
 *     ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x1801F0F54 (-GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z.c)
 *     ?RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_K@Z @ 0x1801F694C (-RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_K@Z.c)
 *     ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z @ 0x1801F6AEC (-RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z.c)
 *     ?RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z @ 0x1801F6BD8 (-RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z.c)
 *     ?RegSetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_WPEAU_SECURITY_ATTRIBUTES@@1_K@Z @ 0x1801F6CB8 (-RegSetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_WPEAU_SECURITY_ATTRIBUTES@@1_.c)
 *     ?reset@?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1801F93C8 (-reset@-$unique_any@U-$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@Z$0A@@tlx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry(void)
{
  const wchar_t *v0; // rdx
  HKEY v1; // rcx
  const wchar_t *v2; // r8
  const wchar_t *v3; // rdx
  HKEY v4; // rcx
  struct _SECURITY_ATTRIBUTES *v5; // r8
  const wchar_t *v6; // r9
  HKEY *phkResult; // rax
  int Key; // eax
  int v9; // ebx
  bool v10; // cc
  DWORDLONG ullTotalPhys; // rcx
  int v12; // eax
  HMODULE Library; // rax
  const wchar_t *v14; // rdx
  HMODULE v15; // rcx
  FARPROC ProcAddress; // rax
  DWORD dwOptions; // [rsp+28h] [rbp-E0h]
  int OutputBuffer; // [rsp+58h] [rbp-B0h] BYREF
  _WORD OutputBuffer_4[2]; // [rsp+5Ch] [rbp-ACh] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int8 v22[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v24; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int8 v25[4]; // [rsp+74h] [rbp-94h] BYREF
  unsigned __int8 v26[8]; // [rsp+78h] [rbp-90h] BYREF
  HMODULE hModule; // [rsp+80h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG TotalMemoryInKilobytes; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v30; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp-68h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t v33; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v34[124]; // [rsp+EAh] [rbp-1Eh] BYREF
  __int16 v35; // [rsp+166h] [rbp+5Eh]
  wchar_t v36; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v37[126]; // [rsp+16Ah] [rbp+62h] BYREF

  memset_0(&Buffer, 0, sizeof(Buffer));
  v33 = 0;
  memset_0(v34, 0, 0x7EuLL);
  OutputBuffer = 0;
  *(_DWORD *)v22 = 0;
  hKey = 0LL;
  OutputBuffer_4[0] = 0;
  TotalMemoryInKilobytes = 0LL;
  v23 = 0;
  v24 = 0;
  v36 = 0;
  memset_0(v37, 0, sizeof(v37));
  *(_DWORD *)v25 = 0;
  *(_DWORD *)v26 = 0;
  hModule = 0LL;
  v31 = 0LL;
  SystemTimeAsFileTime = 0LL;
  if ( (unsigned int)Microsoft::CommonDatapoints::RegGetDWord64Value(v1, v0, v2, (BYTE *)&v31) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::CommonDatapoints::RegSetDWord64Value(v4, v3, v5, v6, SystemTimeAsFileTime);
  }
  phkResult = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>((__int64)&hKey);
  Key = RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          phkResult,
          0LL);
  v9 = Key;
  v10 = Key <= 0;
  if ( Key )
  {
LABEL_43:
    if ( !v10 )
      v9 = (unsigned __int16)Key | 0x80070000;
    goto LABEL_45;
  }
  if ( hKey )
  {
    *(_DWORD *)v22 = GetActiveProcessorCount(0xFFFFu);
    v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x1Fu, 4u, v22, 4u);
    if ( v9 >= 0 )
    {
      Buffer.dwLength = 64;
      if ( !GlobalMemoryStatusEx(&Buffer) )
        goto LABEL_48;
      ullTotalPhys = 1LL;
      v12 = 0;
      while ( ullTotalPhys < Buffer.ullTotalPhys )
      {
        ullTotalPhys *= 2LL;
        if ( (unsigned int)++v12 >= 0x40 )
        {
          if ( ullTotalPhys < Buffer.ullTotalPhys )
          {
            ullTotalPhys = Buffer.ullTotalPhys;
            goto LABEL_16;
          }
          break;
        }
      }
      if ( ullTotalPhys - Buffer.ullTotalPhys > 0x1000000 )
      {
        ullTotalPhys >>= 1;
        if ( ullTotalPhys < Buffer.ullTotalPhys && Buffer.ullTotalPhys - ullTotalPhys > 0x1000000 )
          ullTotalPhys = Buffer.ullTotalPhys;
      }
LABEL_16:
      OutputBuffer = ullTotalPhys >> 20;
      v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
             hKey,
             0x23u,
             4u,
             (unsigned __int8 *)&OutputBuffer,
             4u);
      if ( v9 >= 0 )
      {
LABEL_48:
        if ( !GetPhysicallyInstalledSystemMemory(&TotalMemoryInKilobytes)
          || (OutputBuffer = TotalMemoryInKilobytes >> 10,
              v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                     hKey,
                     0x28C1u,
                     4u,
                     (unsigned __int8 *)&OutputBuffer,
                     4u),
              v9 >= 0) )
        {
          OutputBuffer = IsOS(0x1Cu);
          v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                 hKey,
                 0x260u,
                 4u,
                 (unsigned __int8 *)&OutputBuffer,
                 4u);
          if ( v9 >= 0 )
          {
            OutputBuffer = PowerDeterminePlatformRoleEx(2LL);
            Key = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                    hKey,
                    0x1F89u,
                    4u,
                    (unsigned __int8 *)&OutputBuffer,
                    4u);
            v9 = Key;
            v10 = Key <= 0;
            if ( !Key )
            {
              OutputBuffer = 0;
              if ( NtPowerInformation(PlatformInformation, 0LL, 0, OutputBuffer_4, 1u) >= 0 && LOBYTE(OutputBuffer_4[0]) )
                OutputBuffer = 1;
              v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                     hKey,
                     0x244Au,
                     4u,
                     (unsigned __int8 *)&OutputBuffer,
                     4u);
              if ( v9 >= 0 )
              {
                OutputBuffer = 0;
                if ( RtlCheckPortableOperatingSystem((PBOOLEAN)OutputBuffer_4 + 1) < 0 )
                  goto LABEL_29;
                if ( HIBYTE(OutputBuffer_4[0]) )
                  OutputBuffer = 1;
                v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                       hKey,
                       0x23EDu,
                       4u,
                       (unsigned __int8 *)&OutputBuffer,
                       4u);
                if ( v9 >= 0 )
                {
LABEL_29:
                  OutputBuffer = Microsoft::CommonDatapoints::DetermineInstallType();
                  v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                         hKey,
                         0x244Cu,
                         4u,
                         (unsigned __int8 *)&OutputBuffer,
                         4u);
                  if ( v9 >= 0 )
                  {
                    if ( (int)Microsoft::CommonDatapoints::GetDiskGeometry(&v23, &v24) < 0
                      || (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B8u,
                                 4u,
                                 (unsigned __int8 *)&v23,
                                 4u),
                          v9 >= 0)
                      && (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B9u,
                                 4u,
                                 (unsigned __int8 *)&v24,
                                 4u),
                          v9 >= 0) )
                    {
                      Library = LoadLibraryExW(L"ReAgent.dll", 0LL, 0x800u);
                      tlx::unique_any<tlx::handle_traits<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),0>>::reset(
                        &hModule,
                        Library);
                      v15 = hModule;
                      if ( !hModule
                        || (ProcAddress = GetProcAddress(hModule, "WinReIsWimBootEnabled")) == 0LL
                        || (OutputBuffer = ((__int64 (__fastcall *)(_QWORD))ProcAddress)(0LL) != 0,
                            v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                   hKey,
                                   0x31BAu,
                                   4u,
                                   (unsigned __int8 *)&OutputBuffer,
                                   4u),
                            v9 >= 0) )
                      {
                        v33 = 0;
                        v30 = 0LL;
                        if ( (unsigned int)Microsoft::CommonDatapoints::RegGetStringValue(
                                             (HKEY)v15,
                                             v14,
                                             L"BuildLabEx",
                                             (BYTE *)&v33,
                                             dwOptions)
                          || (v35 = 0, swscanf_s(&v33, L"%*d.%*d.%*[^.].%[^.].%d-%d", &v36, 64LL, v25, v26) != 3)
                          || (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C0u, 4u, v25, 4u),
                              v9 >= 0)
                          && (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C1u, 4u, v26, 4u),
                              v9 >= 0)
                          && (v9 = StringCchLengthW(&v36, 0x40uLL, &v30), v9 >= 0)
                          && (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                     hKey,
                                     0x31C2u,
                                     1u,
                                     (unsigned __int8 *)&v36,
                                     2 * (int)v30 + 2),
                              v9 >= 0) )
                        {
                          v9 = 0;
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_45;
            }
            goto LABEL_43;
          }
        }
      }
    }
  }
LABEL_45:
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&hModule);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return (unsigned int)v9;
}
