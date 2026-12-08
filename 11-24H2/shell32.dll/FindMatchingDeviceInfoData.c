/*
 * XREFs of ?FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z
 * Callers:
 *     GetUSBDiskSpeedInformation
 *     IsDiskExternal
 * Callees:
 *     __security_check_cookie
 *     _o_malloc_0
 *     free
 *     WPP_SF_d
 */

__int64 __fastcall FindMatchingDeviceInfoData(__int64 a1, int a2, struct _DO_DEVINFO_DATA *a3)
{
  size_t v3; // r15
  __int64 FileW; // rsi
  DWORD LastError; // ebx
  unsigned int v6; // r12d
  WCHAR *v9; // rdi
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  size_t Size; // [rsp+40h] [rbp-59h] BYREF
  int v16; // [rsp+48h] [rbp-51h]
  __int64 OutBuffer; // [rsp+50h] [rbp-49h] BYREF
  int v18; // [rsp+58h] [rbp-41h]
  DWORD v19[4]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v20; // [rsp+70h] [rbp-29h]
  __int128 v21; // [rsp+80h] [rbp-19h]
  _OWORD v22[2]; // [rsp+90h] [rbp-9h] BYREF

  v16 = a2;
  LODWORD(v3) = 0;
  OutBuffer = 0LL;
  FileW = -1LL;
  v18 = 0;
  LastError = 0;
  Size = 8LL;
  v6 = 0;
  *(_OWORD *)v19 = 0LL;
  v19[0] = 48;
  memset(v22, 0, sizeof(v22));
  LODWORD(v22[0]) = 32;
  v9 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  while ( 2 )
  {
    if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, 0LL, (__int64)&GUID_DEVINTERFACE_DISK, v6, (__int64)v22) )
    {
      while ( 1 )
      {
        if ( (_DWORD)Size != (_DWORD)v3 )
        {
          v3 = (unsigned int)Size;
          if ( v9 )
          {
            free(v9);
          }
          v9 = (WCHAR *)o_malloc_0(v3);
          if ( !v9 )
          {
            LastError = 14;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
            {
              WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids, 14);
            }
            goto LABEL_34;
          }
        }
        *(_DWORD *)v9 = 8;
        if ( (unsigned int)DevObjGetDeviceInterfaceDetail(
                             a1,
                             (__int64)v22,
                             (__int64)v9,
                             (unsigned int)v3,
                             (__int64)&Size,
                             (__int64)v19) )
        {
          break;
        }
        if ( GetLastError() != 122 )
        {
          LastError = GetLastError();
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
          {
            v11 = 15;
            goto LABEL_31;
          }
          goto LABEL_32;
        }
      }
      if ( FileW != -1 )
      {
        CloseHandle((HANDLE)FileW);
      }
      FileW = (__int64)CreateFileW(v9 + 2, 0, 3u, 0LL, 3u, 0, 0LL);
      if ( FileW == -1 )
      {
        LastError = GetLastError();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
        {
          v11 = 16;
          goto LABEL_31;
        }
      }
      else if ( DeviceIoControl((HANDLE)FileW, 0x2D1080u, 0LL, 0, &OutBuffer, 0xCu, (LPDWORD)&Size + 1, 0LL) )
      {
        if ( HIDWORD(OutBuffer) != v16 )
        {
          ++v6;
          continue;
        }
        v12 = v20;
        *(_OWORD *)a3 = *(_OWORD *)v19;
        v13 = v21;
        *((_OWORD *)a3 + 1) = v12;
        *((_OWORD *)a3 + 2) = v13;
      }
      else
      {
        LastError = GetLastError();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
        {
          v11 = 17;
          goto LABEL_31;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
      {
        v11 = 13;
LABEL_31:
        WPP_SF_d(v10->Logger, v11, (__int64)&WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids, LastError);
      }
    }
    break;
  }
LABEL_32:
  if ( v9 )
  {
    free(v9);
  }
LABEL_34:
  if ( FileW != -1 )
  {
    CloseHandle((HANDLE)FileW);
  }
  return LastError;
}
