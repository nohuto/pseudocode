/*
 * XREFs of ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 * Callees:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMountPoint::_InitNetDrivesHelper(DWORD dwScope)
{
  int MtPtRemote; // r15d
  LPCWSTR *v3; // rax
  LPCWSTR *v4; // rdi
  DWORD v5; // eax
  LPCWSTR *v6; // rax
  DWORD v7; // r14d
  LPCWSTR *v8; // rsi
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rax
  struct CDriveLetterData *v12; // rbx
  DWORD BufferSize; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hEnum; // [rsp+38h] [rbp-18h] BYREF
  DWORD cCount; // [rsp+40h] [rbp-10h] BYREF

  hEnum = 0LL;
  MtPtRemote = 1;
  if ( !WNetOpenEnumW(dwScope, 1u, 0, 0LL, &hEnum) )
  {
    BufferSize = 0x4000;
    v3 = (LPCWSTR *)LocalAlloc(0x40u, 0x4000uLL);
    v4 = v3;
    if ( !v3 )
    {
LABEL_16:
      WNetCloseEnum(hEnum);
      return (unsigned int)MtPtRemote;
    }
    cCount = -1;
    v5 = WNetEnumResourceW(hEnum, &cCount, v3, &BufferSize);
    if ( v5 == 234 )
    {
      LocalFree(v4);
      v6 = (LPCWSTR *)LocalAlloc(0x40u, BufferSize);
      v4 = v6;
      if ( !v6 )
      {
LABEL_15:
        LocalFree(v4);
        goto LABEL_16;
      }
      v5 = WNetEnumResourceW(hEnum, &cCount, v6, &BufferSize);
    }
    if ( !v5 )
    {
      v7 = 0;
      v8 = v4 + 2;
      do
      {
        if ( v7 >= cCount )
        {
          break;
        }
        if ( *v8 )
        {
          v9 = Global_WindowsStorage_Untyped_MountPoint();
          DriveNumberW = PathGetDriveNumberW(*v8);
          DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v9 + 264), DriveNumberW);
          v12 = DriveLetterData;
          if ( DriveLetterData )
          {
            if ( !*((_QWORD *)DriveLetterData + 1) )
            {
              MtPtRemote = CMtPtRemote::_CreateMtPtRemote((char *)*v8, v8[1], dwScope == 1);
              if ( dwScope == 3 )
              {
                *((_DWORD *)v12 + 4) = 1;
              }
            }
          }
        }
        v8 += 6;
        ++v7;
      }
      while ( MtPtRemote >= 0 );
    }
    goto LABEL_15;
  }
  return (unsigned int)MtPtRemote;
}
