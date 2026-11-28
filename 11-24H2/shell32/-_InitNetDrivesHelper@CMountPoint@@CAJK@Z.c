/*
 * XREFs of ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x1805B2954
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801D6330 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x180156534 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805B5F70 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 */

__int64 __fastcall CMountPoint::_InitNetDrivesHelper(DWORD dwScope)
{
  int MtPtRemote; // r15d
  LPCWSTR *v3; // rax
  LPCWSTR *v4; // rdi
  DWORD v5; // eax
  __int64 v6; // rcx
  LPCWSTR *v7; // rax
  DWORD v8; // r14d
  LPCWSTR *v9; // rsi
  __int64 v10; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rax
  struct CDriveLetterData *v13; // rbx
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
      v7 = (LPCWSTR *)LocalAlloc(0x40u, BufferSize);
      v4 = v7;
      if ( !v7 )
      {
LABEL_15:
        LocalFree(v4);
        goto LABEL_16;
      }
      v5 = WNetEnumResourceW(hEnum, &cCount, v7, &BufferSize);
    }
    if ( !v5 )
    {
      v8 = 0;
      v9 = v4 + 2;
      do
      {
        if ( v8 >= cCount )
          break;
        if ( *v9 )
        {
          v10 = Global_WindowsStorage_Untyped_MountPoint(v6);
          DriveNumberW = PathGetDriveNumberW(*v9);
          DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v10 + 264), DriveNumberW);
          v13 = DriveLetterData;
          if ( DriveLetterData )
          {
            if ( !*((_QWORD *)DriveLetterData + 1) )
            {
              MtPtRemote = CMtPtRemote::_CreateMtPtRemote(*v9, v9[1], dwScope == 1);
              if ( dwScope == 3 )
                *((_DWORD *)v13 + 4) = 1;
            }
          }
        }
        v9 += 6;
        ++v8;
      }
      while ( MtPtRemote >= 0 );
    }
    goto LABEL_15;
  }
  return (unsigned int)MtPtRemote;
}
