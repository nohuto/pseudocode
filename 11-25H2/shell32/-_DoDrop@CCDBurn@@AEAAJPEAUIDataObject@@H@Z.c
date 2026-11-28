/*
 * XREFs of ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180252700
 * Callers:
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x18025B0A0 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180049A48 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800FA1DC (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x180252348 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x1802528D4 (-_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180253920 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802556D4 (-_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18025649C (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180258AFC (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180271F7C (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_DoDrop(CCDBurn *this, struct IDataObject *a2, unsigned int a3)
{
  int DriveIndexForVolumeName; // ebx
  int v7; // eax
  int v8; // ebx
  int HasFiles; // esi
  int iDrive; // [rsp+20h] [rbp-48h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-40h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a3);
  iDrive = 0;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, &iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    v7 = CCDBurn::_EnsureUserIntentForDisc(*((_QWORD *)this + 88), (unsigned int)iDrive, (char *)this + 132, 0LL);
    if ( v7 == 2 )
    {
      v8 = 1;
    }
    else
    {
      if ( v7 != 3 )
      {
        DriveIndexForVolumeName = -2147023673;
        if ( v7 != 1 )
          return (unsigned int)-2147467259;
        return (unsigned int)DriveIndexForVolumeName;
      }
      v8 = 0;
    }
    HasFiles = CCDBurn::_HasFiles(*((LPCITEMIDLIST *)this + 82), v8 ^ 1u);
    if ( v8 )
    {
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(
                                  this,
                                  *((const struct _ITEMIDLIST_ABSOLUTE **)this + 82),
                                  a2,
                                  a3);
    }
    else
    {
      DriveIndexForVolumeName = CCDBurn::_CreateStagingFolderIfNotExist(this);
      if ( DriveIndexForVolumeName < 0 )
        return (unsigned int)DriveIndexForVolumeName;
      pidl = 0LL;
      DriveIndexForVolumeName = CCDBurn::_ReparsePidl(this, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( DriveIndexForVolumeName < 0 )
        return (unsigned int)DriveIndexForVolumeName;
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(this, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, a2, a3);
      ILFree(pidl);
    }
    if ( DriveIndexForVolumeName >= 0 && !HasFiles && !(unsigned int)CCDBurn::_IsBurningNow() )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
      pidl = 0LL;
      DriveIndexForVolumeName = CCDBurn::_GetIDListForDriveIndex(iDrive, &pidl);
      if ( DriveIndexForVolumeName >= 0 )
      {
        OpenFolderIfNotAlreadyOpen(pidl);
        ILFree(pidl);
      }
    }
  }
  return (unsigned int)DriveIndexForVolumeName;
}
