/*
 * XREFs of ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1803ABF84
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18013C520 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001FCF8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801811A8 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x180218D94 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x18025EFE8 (WPP_SF_Sd.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x1805ADB8C (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x1805ADBB0 (-IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ @ 0x1805ADBF4 (-IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported(void)
{
  bool v0; // di
  UINT SystemWindowsDirectoryW; // eax
  signed int Error; // eax
  int v3; // ebx
  int MountPoint; // ebx
  CMountPoint *v5; // rbx
  CMtPtLocal *v6; // rcx
  __int64 v7; // rax
  CMtPtLocal *v8; // rcx
  CMountPoint *v10; // [rsp+38h] [rbp-D0h] BYREF
  CMtPtLocal *v11; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  v11 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
    {
LABEL_6:
      v10 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
      MountPoint = CMountPoint::GetMountPoint(Buffer, 1u, &v10);
      if ( MountPoint < 0
        || (v5 = v10,
            Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v11),
            MountPoint = CMountPoint::GetLocalMountPoint(v5, &v11),
            MountPoint < 0) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_579bf9dd28ca384cd9b20d4e9afed46e_Traceguids,
            Buffer);
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
      if ( MountPoint >= 0 && v11 )
      {
        if ( (unsigned int)CMtPtLocal::IsBitLockerPremiumSKU(v11) )
        {
          v0 = 1;
        }
        else
        {
          v7 = *((_QWORD *)v6 + 72);
          if ( v7 && (*(_BYTE *)(v7 + 76) & 0x10) != 0 && (unsigned int)CMtPtLocal::IsBitLockerInitialized(v6) )
            v0 = (unsigned int)CMtPtLocal::IsBitLockerDecrypting(v8) == 0;
        }
      }
      goto LABEL_23;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_579bf9dd28ca384cd9b20d4e9afed46e_Traceguids,
        -2147024785);
  }
  else
  {
    Error = ResultFromKnownLastError();
    v3 = Error;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_579bf9dd28ca384cd9b20d4e9afed46e_Traceguids,
        Error);
    if ( v3 >= 0 )
      goto LABEL_6;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v11);
  return v0;
}
