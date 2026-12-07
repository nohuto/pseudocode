/*
 * XREFs of ?_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 *     ?EnumerateNetDrives@CMountPoint@@CAJKAEAK0@Z
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMountPoint::_InitNetDrivesHelper(DWORD dwScope, unsigned int *a2, unsigned int *a3)
{
  int MtPtRemote; // r15d
  LPCWSTR *v8; // rax
  LPCWSTR *v9; // rdi
  DWORD v10; // eax
  LPCWSTR *v11; // rax
  DWORD v12; // r14d
  LPCWSTR *v13; // rsi
  __int64 v14; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rax
  struct CDriveLetterData *v17; // rbx
  DWORD BufferSize; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hEnum; // [rsp+38h] [rbp-18h] BYREF
  DWORD cCount; // [rsp+40h] [rbp-10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    return CMountPoint::EnumerateNetDrives(dwScope, a2, a3);
  }
  hEnum = 0LL;
  MtPtRemote = 1;
  if ( !WNetOpenEnumW(dwScope, 1u, 0, 0LL, &hEnum) )
  {
    BufferSize = 0x4000;
    v8 = (LPCWSTR *)LocalAlloc(0x40u, 0x4000uLL);
    v9 = v8;
    if ( !v8 )
    {
LABEL_18:
      WNetCloseEnum(hEnum);
      return (unsigned int)MtPtRemote;
    }
    cCount = -1;
    v10 = WNetEnumResourceW(hEnum, &cCount, v8, &BufferSize);
    if ( v10 == 234 )
    {
      LocalFree(v9);
      v11 = (LPCWSTR *)LocalAlloc(0x40u, BufferSize);
      v9 = v11;
      if ( !v11 )
      {
LABEL_17:
        LocalFree(v9);
        goto LABEL_18;
      }
      v10 = WNetEnumResourceW(hEnum, &cCount, v11, &BufferSize);
    }
    if ( !v10 )
    {
      v12 = 0;
      v13 = v9 + 2;
      do
      {
        if ( v12 >= cCount )
        {
          break;
        }
        if ( *v13 )
        {
          v14 = Global_WindowsStorage_Untyped_MountPoint();
          DriveNumberW = PathGetDriveNumberW(*v13);
          DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v14 + 264), DriveNumberW);
          v17 = DriveLetterData;
          if ( DriveLetterData )
          {
            if ( !*((_QWORD *)DriveLetterData + 1) )
            {
              MtPtRemote = CMtPtRemote::_CreateMtPtRemote((char *)*v13, v13[1], dwScope == 1);
              if ( dwScope == 3 )
              {
                *((_DWORD *)v17 + 4) = 1;
              }
            }
          }
        }
        v13 += 6;
        ++v12;
      }
      while ( MtPtRemote >= 0 );
    }
    goto LABEL_17;
  }
  return (unsigned int)MtPtRemote;
}
