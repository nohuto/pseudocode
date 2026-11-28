/*
 * XREFs of ?EnumerateNetDrives@CMountPoint@@CAJKAEAK0@Z @ 0x1805C6B8C
 * Callers:
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z @ 0x1805C90F4 (-_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180112594 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18014FEB4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802031C8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1802143D0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18040F524 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?UpdateDiscoveredNetDrive@CMountPoint@@CAJAEAVCDriveLetterData@@PEBG1_N2@Z @ 0x1805C7F18 (-UpdateDiscoveredNetDrive@CMountPoint@@CAJAEAVCDriveLetterData@@PEBG1_N2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C94F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMountPoint::EnumerateNetDrives(DWORD dwScope, unsigned int *a2, unsigned int *a3)
{
  DWORD v5; // eax
  HANDLE v7; // rbx
  unsigned int v8; // esi
  HLOCAL v9; // rax
  LPVOID v10; // rdi
  __int64 v11; // rdx
  void *i; // r8
  HLOCAL v13; // rax
  __int64 v14; // r15
  const WCHAR *v15; // rcx
  unsigned int DriveNumberW; // r12d
  __int64 v17; // rcx
  __int64 v18; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v20; // r12d
  int updated; // eax
  unsigned int v22; // r14d
  DWORD v23; // eax
  DWORD v24; // eax
  DWORD v25; // eax
  unsigned int v26; // edi
  DWORD v27; // eax
  DWORD v28; // eax
  LPVOID lpBuffer; // [rsp+30h] [rbp-50h] BYREF
  DWORD v30; // [rsp+38h] [rbp-48h]
  unsigned int *v31; // [rsp+40h] [rbp-40h]
  HANDLE v32; // [rsp+48h] [rbp-38h]
  char v33; // [rsp+50h] [rbp-30h]
  SIZE_T uBytes; // [rsp+58h] [rbp-28h] BYREF
  HANDLE hEnum; // [rsp+60h] [rbp-20h] BYREF
  DWORD cCount; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v31 = a3;
  v30 = dwScope;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  hEnum = 0LL;
  v5 = WNetOpenEnumW(dwScope, 1u, 0, 0LL, &hEnum);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             2540LL,
             (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
             (const char *)v5);
  v7 = hEnum;
  v32 = hEnum;
  v33 = 1;
  v8 = 0x4000;
  v9 = LocalAlloc(0x40u, 0x4000uLL);
  v10 = v9;
  lpBuffer = v9;
  if ( !v9 )
  {
    v11 = 2549LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
      (const char *)0x8007000ELL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpBuffer);
    v25 = WNetCloseEnum(v7);
    if ( v25 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        2543LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
        (const char *)v25);
    return 2147942414LL;
  }
  for ( i = v9; ; i = v10 )
  {
    cCount = -1;
    LODWORD(uBytes) = v8;
    v23 = WNetEnumResourceW(hEnum, &cCount, i, (LPDWORD)&uBytes);
    if ( v23 == 259 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpBuffer);
      v24 = WNetCloseEnum(v7);
      if ( v24 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          2543LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
          (const char *)v24);
      return 0LL;
    }
    if ( v23 != 234 )
      break;
    if ( (unsigned int)uBytes <= v8 )
    {
      v26 = -2147024883;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA03,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
        (const char *)0x8007000DLL);
LABEL_28:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpBuffer);
      v27 = WNetCloseEnum(v7);
      if ( v27 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          2543LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
          (const char *)v27);
      return v26;
    }
    v13 = LocalAlloc(0x40u, (unsigned int)uBytes);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &lpBuffer,
      v13);
    v10 = lpBuffer;
    if ( !lpBuffer )
    {
      v11 = 2565LL;
      goto LABEL_24;
    }
    v8 = uBytes;
LABEL_18:
    ;
  }
  if ( v23 )
  {
    v26 = wil::details::in1diag3::Return_Win32(
            retaddr,
            2572LL,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
            (const char *)v23);
    goto LABEL_28;
  }
  v14 = 0LL;
  if ( !cCount )
    goto LABEL_18;
  while ( 1 )
  {
    v15 = (const WCHAR *)*((_QWORD *)v10 + 6 * v14 + 2);
    if ( v15 )
    {
      DriveNumberW = PathGetDriveNumberW(v15);
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v18 + 264), DriveNumberW);
      if ( DriveLetterData )
        break;
    }
LABEL_17:
    v14 = (unsigned int)(v14 + 1);
    if ( (unsigned int)v14 >= cCount )
      goto LABEL_18;
  }
  v20 = 1 << DriveNumberW;
  updated = CMountPoint::UpdateDiscoveredNetDrive(
              DriveLetterData,
              *((const unsigned __int16 **)v10 + 6 * v14 + 2),
              *((const unsigned __int16 **)v10 + 6 * v14 + 3),
              v30 == 1,
              (v20 & *a2) != 0);
  v22 = updated;
  if ( updated >= 0 )
  {
    *v31 |= v20;
    if ( v30 == 1 )
      *a2 |= v20;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA1B,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
    (const char *)(unsigned int)updated);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpBuffer);
  v28 = WNetCloseEnum(v7);
  if ( v28 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      2543LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
      (const char *)v28);
  return v22;
}
