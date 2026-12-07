/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z
 *     ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int CallerProcessImageName; // ebx
  unsigned __int16 **v7; // rdx
  __int64 v8; // rcx
  int CallingProcessAppId; // eax
  unsigned int *v10; // r8
  unsigned __int16 *v11; // rsi
  unsigned __int16 **v12; // rdx
  __int64 v13; // rcx
  void **v14; // r8
  int v15; // eax
  CCallerInformation *v16; // rcx
  PWSTR v17; // rax
  unsigned __int16 *v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 *v23; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+30h] [rbp-D0h]
  PWSTR v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  DWORD dwSize; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  unsigned __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ExeName[264]; // [rsp+80h] [rbp-80h] BYREF

  CallerProcessImageName = *((_BYTE *)this + 56) == 0 ? 0x80004005 : 0;
  if ( !*((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 1;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    if ( a2 )
    {
      CallingProcessAppId = _AllocString<CTCoAllocPolicy>(v8, (__int64)v7, a2, &v23);
    }
    else
    {
      CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v23, v7);
    }
    if ( CallingProcessAppId < 0 )
    {
      goto LABEL_13;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    v11 = v23;
    if ( (int)ParseAppUserModelId((char *)v23, (LPVOID *)&v30, 0LL) < 0 )
    {
      goto LABEL_13;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    v15 = a3
        ? _AllocString<CTCoAllocPolicy>(v13, (__int64)v12, a3, &v26)
        : CallerIdentity::GetCallingProcessPackageFullName(&v26, v12, v14);
    if ( v15 < 0 || (int)CCallerInformation::GetCallerUserContext(v16, &v33) < 0 )
    {
LABEL_13:
      dwSize = 260;
      CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(ExeName, &dwSize, v10);
      if ( (CallerProcessImageName & 0x80000000) != 0 )
      {
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        return CallerProcessImageName;
      }
      v19 = _AllocString<CTCoAllocPolicy>(v21, v20, ExeName, (_QWORD *)this + 5);
    }
    else
    {
      v17 = v26;
      v26 = 0LL;
      v28 = 0LL;
      v27 = 0LL;
      *(_QWORD *)this = v17;
      v18 = v30;
      v30 = 0LL;
      v32 = 0LL;
      v31 = 0LL;
      *((_QWORD *)this + 1) = v18;
      *((_QWORD *)this + 2) = 0LL;
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (__int64 *)&v23,
              (_QWORD *)this + 4);
      v23 = 0LL;
      v25 = 0LL;
      v24 = 0LL;
      *((_QWORD *)this + 3) = v11;
      *((_QWORD *)this + 6) = v33;
    }
    CallerProcessImageName = v19;
    goto LABEL_16;
  }
  return CallerProcessImageName;
}
