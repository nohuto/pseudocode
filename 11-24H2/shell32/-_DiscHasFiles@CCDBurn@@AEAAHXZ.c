/*
 * XREFs of ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x180255BF4
 * Callers:
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x180250A60 (-GetContentState@CCDBurn@@UEAAJPEAH0@Z.c)
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18008BD58 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18024F6C8 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180259B7C (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_DiscHasFiles(CCDBurn *this)
{
  unsigned int HasFiles; // ebx
  int iDrive; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  HasFiles = 0;
  pidl = 0LL;
  iDrive = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, &iDrive) >= 0
    && (int)CDBurn_GetPlainCDIDList(iDrive, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    HasFiles = CCDBurn::_HasFiles(pidl, 0);
    ILFree(pidl);
  }
  return HasFiles;
}
