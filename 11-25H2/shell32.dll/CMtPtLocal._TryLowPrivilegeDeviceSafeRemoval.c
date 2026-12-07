/*
 * XREFs of ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCapabilities@@YAJKPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(CMtPtLocal *this, HWND a2, bool *a3)
{
  __int64 v4; // r10
  HANDLE FileW; // r15
  signed int Error; // ebx
  __int64 DeviceInfoList; // rsi
  unsigned int i; // r12d
  WCHAR *v9; // r14
  __int64 v10; // rdi
  CONFIGRET Device_IDW; // eax
  LSTATUS v12; // eax
  LSTATUS ValueW; // eax
  SIZE_T uBytes; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+58h] [rbp-A8h] BYREF
  DEVNODE pdnDevInst; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 OutBuffer; // [rsp+70h] [rbp-90h] BYREF
  int v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+90h] [rbp-70h] BYREF
  __int128 v27; // [rsp+94h] [rbp-6Ch]
  __int64 v28; // [rsp+A4h] [rbp-5Ch]
  int v29; // [rsp+ACh] [rbp-54h]
  CLSID pclsid; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v31; // [rsp+C0h] [rbp-40h] BYREF
  DEVINST dnDevInst[4]; // [rsp+D0h] [rbp-30h]
  __int128 v33; // [rsp+E0h] [rbp-20h]
  WCHAR FileName[8]; // [rsp+F0h] [rbp-10h] BYREF
  OLECHAR pvData[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[200]; // [rsp+150h] [rbp+50h] BYREF

  *a3 = 0;
  StringCchCopyW((char *)FileName, 7LL, (char *)L"\\\\.\\A:");
  FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*(unsigned __int16 *)(v4 + 52));
  FileW = CreateFileW(FileName, 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    Error = ResultFromKnownLastError();
  }
  else
  {
    Error = 0;
  }
  OutBuffer = 0LL;
  v23 = 0;
  if ( Error >= 0 )
  {
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x2D1080u, 0LL, 0, &OutBuffer, 0xCu, &BytesReturned, 0LL)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( (_DWORD)OutBuffer == 7 )
      {
        DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
        if ( DeviceInfoList != -1 || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, (__int64)&GUID_DEVINTERFACE_DISK, 0LL, 18LL, 0LL, 0LL) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
        }
        goto LABEL_15;
      }
      Error = -2147467259;
    }
  }
  DeviceInfoList = 0LL;
LABEL_15:
  for ( i = 0; ; ++i )
  {
    if ( Error < 0 )
    {
      if ( FileW != (HANDLE)-1LL )
      {
        CloseHandle(FileW);
      }
      return (unsigned int)Error;
    }
    v26 = 32;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0;
    if ( (unsigned int)DevObjEnumDeviceInterfaces(
                         DeviceInfoList,
                         0LL,
                         (__int64)&GUID_DEVINTERFACE_DISK,
                         i,
                         (__int64)&v26) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    v9 = 0LL;
    LODWORD(uBytes) = 0;
    if ( Error >= 0 )
    {
      if ( (unsigned int)DevObjGetDeviceInterfaceDetail(DeviceInfoList, (__int64)&v26, 0LL, 0LL, (__int64)&uBytes, 0LL)
        || ResultFromKnownLastError() != -2147024774 )
      {
        Error = -2147418113;
      }
      else
      {
        v9 = (WCHAR *)LocalAlloc(0x40u, (unsigned int)uBytes);
        Error = v9 == 0LL ? 0x8007000E : 0;
      }
    }
    v31 = 0LL;
    *(_OWORD *)dnDevInst = 0LL;
    v33 = 0LL;
    if ( Error < 0 )
    {
      goto LABEL_28;
    }
    *(_DWORD *)v9 = 8;
    LODWORD(v31) = 48;
    if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(
                          DeviceInfoList,
                          (__int64)&v26,
                          (__int64)v9,
                          (unsigned int)uBytes,
                          0LL,
                          (__int64)&v31) )
    {
      Error = ResultFromKnownLastError();
LABEL_28:
      v10 = -1LL;
      if ( Error < 0 )
      {
        goto LABEL_32;
      }
    }
    v10 = (__int64)CreateFileW(v9 + 2, 0x100080u, 3u, 0LL, 3u, 0x80u, 0LL);
    Error = v10 == -1 ? ResultFromKnownLastError() : 0;
LABEL_32:
    v24 = 0LL;
    v25 = 0;
    if ( Error < 0 )
    {
      goto LABEL_37;
    }
    BytesReturned = 0;
    if ( DeviceIoControl((HANDLE)v10, 0x2D1080u, 0LL, 0, &v24, 0xCu, &BytesReturned, 0LL) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_37;
      }
    }
    if ( HIDWORD(v24) == HIDWORD(OutBuffer) )
    {
      break;
    }
LABEL_37:
    CloseHandle((HANDLE)v10);
    LocalFree(v9);
  }
  CloseHandle(FileW);
  CloseHandle((HANDLE)v10);
  memset_0(Buffer, 0, sizeof(Buffer));
  Device_IDW = CM_Get_Device_IDW(dnDevInst[1], Buffer, 0xC8u, 0);
  pdnDevInst = 0;
  if ( Device_IDW )
  {
    goto LABEL_40;
  }
  Error = CM_Locate_DevNodeW(&pdnDevInst, Buffer, 0) != 0 ? 0x80004005 : 0;
  while ( Error >= 0 )
  {
    v20 = 0;
    Error = GetCapabilities(pdnDevInst, &v20);
    if ( Error >= 0 )
    {
      if ( (v20 & 4) != 0 )
      {
        Error = CM_Get_Device_IDW(pdnDevInst, Buffer, 0xC8u, 0) != 0 ? 0x80004005 : 0;
        break;
      }
      BytesReturned = 0;
      if ( CM_Get_Parent_Ex(&BytesReturned, pdnDevInst, 0, 0LL) || !BytesReturned )
      {
LABEL_40:
        Error = -2147467259;
      }
      else
      {
        Error = 0;
        pdnDevInst = BytesReturned;
      }
    }
  }
  phkResult = 0LL;
  if ( Error >= 0 )
  {
    v12 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugProvider",
            0,
            0x20019u,
            &phkResult);
    if ( v12 )
    {
      if ( v12 > 0 )
      {
        Error = (unsigned __int16)v12 | 0x80070000;
      }
      else
      {
        Error = v12;
      }
    }
    else
    {
      BytesReturned = 78;
      ValueW = RegGetValueW(phkResult, 0LL, 0LL, 2u, 0LL, pvData, &BytesReturned);
      if ( ValueW )
      {
        if ( ValueW > 0 )
        {
          Error = (unsigned __int16)ValueW | 0x80070000;
        }
        else
        {
          Error = ValueW;
        }
      }
      RegCloseKey(phkResult);
    }
  }
  pclsid = 0LL;
  if ( Error >= 0 )
  {
    Error = CLSIDFromString(pvData, &pclsid);
  }
  v21 = 0LL;
  if ( Error >= 0 )
  {
    Error = SHExtCoCreateInstance(
              (__int64)&pclsid,
              0LL,
              1LL,
              2LL,
              (__int64)&GUID_4d16bc13_22e4_4126_8cae_705a7a9dd787,
              (__int64)&v21);
    if ( Error >= 0 )
    {
      *a3 = 1;
      Error = (*(__int64 (__fastcall **)(__int64, HWND, WCHAR *, __int64))(*(_QWORD *)v21 + 24LL))(v21, a2, Buffer, 5LL);
    }
  }
  LocalFree(v9);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
  return (unsigned int)Error;
}
