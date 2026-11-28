/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B6D38
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1802B6F50 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z @ 0x1802B6FE0 (-PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1802B82F0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180356690 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18002FA0C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180076800 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180125450 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x1802B5E74 (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x180389F68 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18038A298 (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  unsigned int CallerProcessImageName; // ebx
  unsigned __int16 **v7; // rdx
  __int64 v8; // rcx
  int CallingProcessAppId; // eax
  unsigned int *v10; // r8
  unsigned __int16 *v11; // rsi
  unsigned __int16 **v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  CCallerInformation *v15; // rcx
  __int64 v16; // rax
  unsigned __int16 *v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int16 *v22; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+28h] [rbp-D8h]
  __int64 v24; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  DWORD dwSize; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  unsigned __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ExeName[264]; // [rsp+80h] [rbp-80h] BYREF

  CallerProcessImageName = *((_BYTE *)this + 56) == 0 ? 0x80004005 : 0;
  if ( !*((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 1;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    if ( a2 )
      CallingProcessAppId = _AllocString<CTCoAllocPolicy>(v8, (__int64)v7, a2, &v22);
    else
      CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v22, v7);
    if ( CallingProcessAppId < 0 )
      goto LABEL_13;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    v11 = v22;
    if ( (int)ParseAppUserModelId((char *)v22, (LPVOID *)&v29, 0LL) < 0 )
      goto LABEL_13;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    v14 = a3
        ? _AllocString<CTCoAllocPolicy>(v13, (__int64)v12, a3, &v25)
        : CallerIdentity::GetCallingProcessPackageFullName((CallerIdentity *)&v25, v12);
    if ( v14 < 0 || (int)CCallerInformation::GetCallerUserContext(v15, &v32) < 0 )
    {
LABEL_13:
      dwSize = 260;
      CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(ExeName, &dwSize, v10);
      if ( (CallerProcessImageName & 0x80000000) != 0 )
      {
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        return CallerProcessImageName;
      }
      v18 = _AllocString<CTCoAllocPolicy>(v20, v19, ExeName, (_QWORD *)this + 5);
    }
    else
    {
      v16 = v25;
      v25 = 0LL;
      v27 = 0LL;
      v26 = 0LL;
      *(_QWORD *)this = v16;
      v17 = v29;
      v29 = 0LL;
      v31 = 0LL;
      v30 = 0LL;
      *((_QWORD *)this + 1) = v17;
      *((_QWORD *)this + 2) = 0LL;
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              &v22,
              (_QWORD *)this + 4);
      v22 = 0LL;
      v24 = 0LL;
      v23 = 0LL;
      *((_QWORD *)this + 3) = v11;
      *((_QWORD *)this + 6) = v32;
    }
    CallerProcessImageName = v18;
    goto LABEL_16;
  }
  return CallerProcessImageName;
}
