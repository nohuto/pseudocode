/*
 * XREFs of ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802E7ECC
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180170850 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F1980 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1800F2280 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x1800F238C (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1800F25D8 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180124238 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x180190184 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTpUtils::GetXblSandboxId(__int64 a1)
{
  int v2; // ebx
  HMODULE Library; // rax
  int String; // eax
  FARPROC ProcAddress; // rdi
  DWORD pulDeviceFamily[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v8; // [rsp+48h] [rbp-61h] BYREF
  _WORD *v9; // [rsp+50h] [rbp-59h]
  _WORD v10[12]; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v11[56]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v12[24]; // [rsp+A8h] [rbp-1h] BYREF
  wchar_t v13[8]; // [rsp+C0h] [rbp+17h] BYREF
  __int128 v14; // [rsp+D0h] [rbp+27h]

  v8 = (__int64)v10;
  v9 = v10;
  v10[0] = 0;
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
        Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)pulDeviceFamily);
        goto LABEL_14;
      }
      memset_0(v11, 0, 0x48uLL);
      String = ((__int64 (__fastcall *)(__int64, _BYTE *))ProcAddress)(1LL, v11);
      if ( !String )
      {
        *(_OWORD *)v13 = 0LL;
        v14 = 0LL;
        StringCchPrintfW(v13, 0x10uLL, (wchar_t *)L"%S", v12);
        utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign((__int64)&v8, v13);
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
                 &v8,
                 0,
                 1u);
    }
    v2 = String;
    goto LABEL_6;
  }
  v2 = UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\XboxLive",
         L"Sandbox",
         (__int64)L"RETAIL",
         &v8,
         0,
         1u);
  if ( v2 < 0 )
  {
    utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign((__int64)&v8, L"RETAIL");
    v2 = 0;
  }
LABEL_14:
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
    a1,
    (const void *)v8,
    ((__int64)v9 - v8) >> 1);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v8);
  return (unsigned int)v2;
}
