/*
 * XREFs of ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x180015D10
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?StringCchLengthW@@YAJPEB_W_KPEA_K@Z @ 0x18016B9D0 (-StringCchLengthW@@YAJPEB_W_KPEA_K@Z.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x18017886C (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801A8C00 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ?RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_K@Z @ 0x1801EE95C (-RegGetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     swscanf_s @ 0x1801FFC68 (swscanf_s.c)
 *     ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x180244C88 (-DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ.c)
 *     ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x180246464 (-GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z.c)
 *     ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z @ 0x18024BAB4 (-RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z.c)
 *     ?RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z @ 0x18024BBA0 (-RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z.c)
 *     ?RegSetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_WPEAU_SECURITY_ATTRIBUTES@@1_K@Z @ 0x18024BC80 (-RegSetDWord64Value@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_WPEAU_SECURITY_ATTRIBUTES@@1_.c)
 *     ?reset@?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18024DD8C (-reset@-$unique_any@U-$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@Z$0A@@tlx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  LSTATUS Key; // eax
  signed int v9; // ebx
  bool v10; // cc
  unsigned int v11; // esi
  unsigned int v12; // r14d
  DWORDLONG ullTotalPhys; // rcx
  unsigned int v14; // eax
  HMODULE Library; // rax
  const wchar_t *v16; // rdx
  HMODULE v17; // rcx
  FARPROC ProcAddress; // rax
  unsigned int dwOptions; // [rsp+28h] [rbp-E0h]
  unsigned int OutputBuffer; // [rsp+58h] [rbp-B0h] BYREF
  _WORD OutputBuffer_4[2]; // [rsp+5Ch] [rbp-ACh] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int8 v24[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v25; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v26; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int8 v27[4]; // [rsp+74h] [rbp-94h] BYREF
  unsigned __int8 v28[8]; // [rsp+78h] [rbp-90h] BYREF
  HMODULE hModule; // [rsp+80h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG TotalMemoryInKilobytes; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v33; // [rsp+A0h] [rbp-68h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t v35; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v36[124]; // [rsp+EAh] [rbp-1Eh] BYREF
  __int16 v37; // [rsp+166h] [rbp+5Eh]
  wchar_t v38; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v39[126]; // [rsp+16Ah] [rbp+62h] BYREF

  memset_0(&Buffer, 0, sizeof(Buffer));
  v35 = 0;
  memset_0(v36, 0, 0x7EuLL);
  OutputBuffer = 0;
  *(_DWORD *)v24 = 0;
  hKey = 0LL;
  OutputBuffer_4[0] = 0;
  TotalMemoryInKilobytes = 0LL;
  v25 = 0;
  v26 = 0;
  v38 = 0;
  memset_0(v39, 0, sizeof(v39));
  *(_DWORD *)v27 = 0;
  *(_DWORD *)v28 = 0;
  hModule = 0LL;
  v33 = 0LL;
  SystemTimeAsFileTime = 0LL;
  if ( Microsoft::CommonDatapoints::RegGetDWord64Value(v1, v0, v2, &v33) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::CommonDatapoints::RegSetDWord64Value(v4, v3, v5, v6, SystemTimeAsFileTime.dwLowDateTime);
  }
  phkResult = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&hKey);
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
LABEL_45:
    if ( !v10 )
      v9 = (unsigned __int16)Key | 0x80070000;
    goto LABEL_47;
  }
  if ( hKey )
  {
    *(_DWORD *)v24 = GetActiveProcessorCount(0xFFFFu);
    v11 = v9 + 4;
    v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, v9 + 31, v9 + 4, v24, v9 + 4);
    if ( v9 >= 0 )
    {
      Buffer.dwLength = 64;
      v12 = v11 - 3;
      if ( !GlobalMemoryStatusEx(&Buffer) )
        goto LABEL_50;
      ullTotalPhys = v12;
      v14 = 0;
      while ( ullTotalPhys < Buffer.ullTotalPhys )
      {
        ullTotalPhys *= 2LL;
        v14 += v12;
        if ( v14 >= 0x40 )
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
             v11,
             (unsigned __int8 *)&OutputBuffer,
             v11);
      if ( v9 >= 0 )
      {
LABEL_50:
        if ( !GetPhysicallyInstalledSystemMemory(&TotalMemoryInKilobytes)
          || (OutputBuffer = TotalMemoryInKilobytes >> 10,
              v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                     hKey,
                     0x28C1u,
                     v11,
                     (unsigned __int8 *)&OutputBuffer,
                     v11),
              v9 >= 0) )
        {
          OutputBuffer = IsOS(0x1Cu);
          v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                 hKey,
                 0x260u,
                 v11,
                 (unsigned __int8 *)&OutputBuffer,
                 v11);
          if ( v9 >= 0 )
          {
            OutputBuffer = PowerDeterminePlatformRoleEx(2LL);
            Key = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                    hKey,
                    0x1F89u,
                    v11,
                    (unsigned __int8 *)&OutputBuffer,
                    v11);
            v9 = Key;
            v10 = Key <= 0;
            if ( !Key )
            {
              OutputBuffer = 0;
              if ( NtPowerInformation(PlatformInformation, 0LL, 0, OutputBuffer_4, v11 - 3) >= 0
                && LOBYTE(OutputBuffer_4[0]) )
              {
                OutputBuffer = v11 - 3;
              }
              v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                     hKey,
                     0x244Au,
                     v11,
                     (unsigned __int8 *)&OutputBuffer,
                     v11);
              if ( v9 >= 0 )
              {
                OutputBuffer = 0;
                if ( RtlCheckPortableOperatingSystem((PBOOLEAN)OutputBuffer_4 + 1) < 0 )
                  goto LABEL_29;
                if ( HIBYTE(OutputBuffer_4[0]) )
                  OutputBuffer = v11 - 3;
                v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                       hKey,
                       0x23EDu,
                       v11,
                       (unsigned __int8 *)&OutputBuffer,
                       v11);
                if ( v9 >= 0 )
                {
LABEL_29:
                  OutputBuffer = Microsoft::CommonDatapoints::DetermineInstallType();
                  v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                         hKey,
                         0x244Cu,
                         v11,
                         (unsigned __int8 *)&OutputBuffer,
                         v11);
                  if ( v9 >= 0 )
                  {
                    if ( (int)Microsoft::CommonDatapoints::GetDiskGeometry(&v25, &v26) < 0
                      || (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B8u,
                                 v11,
                                 (unsigned __int8 *)&v25,
                                 v11),
                          v9 >= 0)
                      && (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B9u,
                                 v11,
                                 (unsigned __int8 *)&v26,
                                 v11),
                          v9 >= 0) )
                    {
                      Library = LoadLibraryExW(L"ReAgent.dll", 0LL, 0x800u);
                      tlx::unique_any<tlx::handle_traits<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),0>>::reset(
                        &hModule,
                        Library);
                      v17 = hModule;
                      if ( !hModule )
                        goto LABEL_38;
                      ProcAddress = GetProcAddress(hModule, "WinReIsWimBootEnabled");
                      if ( !ProcAddress )
                        goto LABEL_38;
                      OutputBuffer = 0;
                      if ( ((unsigned int (__fastcall *)(_QWORD))ProcAddress)(0LL) )
                        OutputBuffer = v11 - 3;
                      v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                             hKey,
                             0x31BAu,
                             v11,
                             (unsigned __int8 *)&OutputBuffer,
                             v11);
                      if ( v9 >= 0 )
                      {
LABEL_38:
                        v35 = 0;
                        v32 = 0LL;
                        if ( Microsoft::CommonDatapoints::RegGetStringValue(
                               (HKEY)v17,
                               v16,
                               L"BuildLabEx",
                               &v35,
                               dwOptions)
                          || (v37 = 0, swscanf_s(&v35, L"%*d.%*d.%*[^.].%[^.].%d-%d", &v38, 64LL, v27, v28) != 3)
                          || (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C0u, v11, v27, v11),
                              v9 >= 0)
                          && (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C1u, v11, v28, v11),
                              v9 >= 0)
                          && (v9 = StringCchLengthW(&v38, 0x40uLL, &v32), v9 >= 0)
                          && (v9 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                     hKey,
                                     0x31C2u,
                                     v12,
                                     (unsigned __int8 *)&v38,
                                     2 * (int)v32 + 2),
                              v9 >= 0) )
                        {
                          v9 = 0;
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_47;
            }
            goto LABEL_45;
          }
        }
      }
    }
  }
LABEL_47:
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&hModule);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return (unsigned int)v9;
}
