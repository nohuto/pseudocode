/*
 * XREFs of ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180139004
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180133BB4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180087668 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x180135EA8 (--4-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x180136BCC (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K_W@Z @ 0x180136EC8 (-resize@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013745C (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1801374A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x180137A2C (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801A8C00 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTpUtils::GetXblSandboxId(__int64 a1)
{
  signed int v2; // ebx
  HMODULE Library; // rax
  int String; // eax
  FARPROC ProcAddress; // rdi
  HKEY v6; // rbx
  LSTATUS ValueW; // eax
  size_t v8; // rax
  DWORD pulDeviceFamily[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  PVOID pvData; // [rsp+50h] [rbp-B0h] BYREF
  char *v13; // [rsp+58h] [rbp-A8h]
  char v14; // [rsp+60h] [rbp-A0h] BYREF
  void *v15; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v16; // [rsp+78h] [rbp-88h]
  char v17; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[56]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v19[24]; // [rsp+C8h] [rbp-38h] BYREF
  wchar_t v20[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v21; // [rsp+F0h] [rbp-10h]

  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((__int64)&v15);
  v2 = 0;
  pulDeviceFamily[0] = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] == 5 )
  {
    Library = LoadLibraryExW(L"XboxLiveTitleId.dll", 0LL, 0x800u);
    *(_QWORD *)pulDeviceFamily = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "GetSystemXboxLiveInfo");
      if ( !ProcAddress )
      {
        v2 = -2147467263;
LABEL_6:
        Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(pulDeviceFamily);
        goto LABEL_34;
      }
      memset_0(v18, 0, 0x48uLL);
      String = ((__int64 (__fastcall *)(__int64, _BYTE *))ProcAddress)(1LL, v18);
      if ( !String )
      {
        *(_OWORD *)v20 = 0LL;
        v21 = 0LL;
        StringCchPrintfW(v20, 0x10uLL, (wchar_t *)L"%S", v19);
        utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign((__int64)&v15, v20);
        goto LABEL_6;
      }
      if ( String > 0 )
      {
        v2 = (unsigned __int16)String | 0x80070000;
        goto LABEL_6;
      }
    }
    else
    {
      String = UtilRegGetString(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\GameCore",
                 L"SandboxId",
                 (__int64)L"RETAIL",
                 &v15,
                 0,
                 1u);
    }
    v2 = String;
    goto LABEL_6;
  }
  pulDeviceFamily[0] = 0;
  hKey = 0LL;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((__int64)&pvData);
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
          (__int64)&pvData,
          L"RETAIL") )
    goto LABEL_13;
  if ( hKey )
    RegCloseKey(hKey);
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\XboxLive", 0, 0x101u, &hKey) )
  {
LABEL_27:
    utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(&v15, (__int64)&pvData);
    goto LABEL_28;
  }
  v6 = hKey;
  if ( RegGetValueW(hKey, 0LL, L"Sandbox", 2u, 0LL, 0LL, pulDeviceFamily) )
  {
LABEL_26:
    v2 = 0;
    goto LABEL_27;
  }
  v13 = (char *)pvData;
  *(_WORD *)pvData = 0;
  if ( utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
         &pvData,
         ((unsigned __int64)pulDeviceFamily[0] >> 1) + 1) )
  {
    ValueW = RegGetValueW(v6, 0LL, L"Sandbox", 2u, 0LL, pvData, pulDeviceFamily);
    v2 = ValueW;
    if ( ValueW )
    {
      if ( ValueW > 0 )
        v2 = (unsigned __int16)ValueW | 0x80070000;
      goto LABEL_22;
    }
    v8 = wcsnlen((const wchar_t *)pvData, (unsigned __int64)pulDeviceFamily[0] >> 1);
    if ( v8 > (v13 - (_BYTE *)pvData) >> 1 )
      __int2c();
    v13 = (char *)pvData + 2 * v8;
    *(_WORD *)v13 = 0;
    goto LABEL_26;
  }
LABEL_13:
  v2 = -2147024882;
LABEL_22:
  v16 = v15;
  *(_WORD *)v15 = 0;
LABEL_28:
  if ( pvData != &v14 )
    operator delete(pvData, (const struct std::nothrow_t *)&std::nothrow);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v2 < 0 )
  {
    utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign((__int64)&v15, L"RETAIL");
    v2 = 0;
  }
LABEL_34:
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
    a1,
    v15,
    (v16 - (_BYTE *)v15) >> 1);
  if ( v15 != &v17 )
    operator delete(v15, (const struct std::nothrow_t *)&std::nothrow);
  return (unsigned int)v2;
}
