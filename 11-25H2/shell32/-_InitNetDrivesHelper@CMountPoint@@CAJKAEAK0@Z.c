/*
 * XREFs of ?_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z @ 0x1805C90F4
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E9EF4 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18014FEB4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x1801F1080 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?EnumerateNetDrives@CMountPoint@@CAJKAEAK0@Z @ 0x1805C6B8C (-EnumerateNetDrives@CMountPoint@@CAJKAEAK0@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805CC7A0 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 */

__int64 __fastcall CMountPoint::_InitNetDrivesHelper(DWORD dwScope, unsigned int *a2, unsigned int *a3)
{
  int MtPtRemote; // r15d
  LPCWSTR *v8; // rax
  LPCWSTR *v9; // rdi
  DWORD v10; // eax
  __int64 v11; // rcx
  LPCWSTR *v12; // rax
  DWORD v13; // r14d
  LPCWSTR *v14; // rsi
  __int64 v15; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rax
  struct CDriveLetterData *v18; // rbx
  DWORD BufferSize; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hEnum; // [rsp+38h] [rbp-18h] BYREF
  DWORD cCount; // [rsp+40h] [rbp-10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
    return CMountPoint::EnumerateNetDrives(dwScope, a2, a3);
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
      v12 = (LPCWSTR *)LocalAlloc(0x40u, BufferSize);
      v9 = v12;
      if ( !v12 )
      {
LABEL_17:
        LocalFree(v9);
        goto LABEL_18;
      }
      v10 = WNetEnumResourceW(hEnum, &cCount, v12, &BufferSize);
    }
    if ( !v10 )
    {
      v13 = 0;
      v14 = v9 + 2;
      do
      {
        if ( v13 >= cCount )
          break;
        if ( *v14 )
        {
          v15 = Global_WindowsStorage_Untyped_MountPoint(v11);
          DriveNumberW = PathGetDriveNumberW(*v14);
          DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v15 + 264), DriveNumberW);
          v18 = DriveLetterData;
          if ( DriveLetterData )
          {
            if ( !*((_QWORD *)DriveLetterData + 1) )
            {
              MtPtRemote = CMtPtRemote::_CreateMtPtRemote(*v14, v14[1], dwScope == 1);
              if ( dwScope == 3 )
                *((_DWORD *)v18 + 4) = 1;
            }
          }
        }
        v14 += 6;
        ++v13;
      }
      while ( MtPtRemote >= 0 );
    }
    goto LABEL_17;
  }
  return (unsigned int)MtPtRemote;
}
