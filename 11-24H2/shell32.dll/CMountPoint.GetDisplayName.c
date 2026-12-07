/*
 * XREFs of ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z
 * Callers:
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 *     ?GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMountPoint::GetDisplayName(CMountPoint *this, char *a2, unsigned int a3)
{
  __int64 v3; // r13
  unsigned __int16 *v6; // rsi
  int v7; // edi
  int v8; // edi
  void **v9; // rcx
  BOOL v10; // edi
  unsigned __int16 v11; // ax
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 *v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  _DWORD v23[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String2[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String1[264]; // [rsp+280h] [rbp+180h] BYREF

  v3 = a3;
  v6 = 0LL;
  *(_WORD *)a2 = 0;
  v23[0] = 0;
  v7 = (*(__int64 (__fastcall **)(CMountPoint *, WCHAR *, __int64, _DWORD *))(*(_QWORD *)this + 112LL))(
         this,
         String2,
         260LL,
         v23);
  if ( v7 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
      || (v8 = 1, !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 4)) )
    {
      v8 = 0;
    }
    if ( !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 3) )
    {
      if ( (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 2)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 360LL))(this)
        && (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 1) )
      {
        v12 = 9230;
        v13 = 9228;
      }
      else
      {
        v12 = 9229;
        v13 = 9224;
      }
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      if ( v8
        && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
        && lstrcmpW(String1, String2) )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    (__int64)&v17,
                    g_hinst,
                    v12) >= 0 )
        {
          v14 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (LPVOID *)&v20,
            v17,
            String1,
            v14,
            String2);
          v6 = v20;
        }
      }
      else
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    (__int64)&v17,
                    g_hinst,
                    v13) >= 0 )
        {
          v15 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (LPVOID *)&v20,
            v17,
            String2,
            v15);
          v6 = v20;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
      v7 = -2147024882;
      if ( v6 )
      {
        v7 = StringCchCopyW(a2, v3, (char *)v6);
      }
      goto LABEL_38;
    }
    if ( v8
      && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
      && lstrcmpW(String1, String2) )
    {
      v7 = -2147024882;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)&v17,
                  g_hinst,
                  0x240Fu) >= 0
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                  (LPVOID *)&v20,
                  v17,
                  String1,
                  String2) >= 0 )
      {
        v7 = StringCchCopyW(a2, v3, (char *)v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
      v9 = (void **)&v17;
      goto LABEL_39;
    }
    v10 = 0;
    if ( !v23[0]
      && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
      && (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 5) )
    {
      v10 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) != 67;
    }
    if ( v10 )
    {
      v7 = -2147024882;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)&v20,
                  g_hinst,
                  0x2405u) >= 0 )
      {
        v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                    (LPVOID *)&v17,
                    v20,
                    String2,
                    (unsigned int)v11 - 67) >= 0 )
        {
          v7 = StringCchCopyW(a2, v3, (char *)v17);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
LABEL_38:
      v9 = (void **)&v20;
LABEL_39:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
      return (unsigned int)v7;
    }
    return (unsigned int)StringCchCopyW(a2, v3, (char *)String2);
  }
  return (unsigned int)v7;
}
