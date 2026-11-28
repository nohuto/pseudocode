/*
 * XREFs of ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18025D0D0
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800D8960 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x18024FFEC (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x180250A60 (-GetContentState@CCDBurn@@UEAAJPEAH0@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x180251E80 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180257000 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x180259134 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x18025CEA0 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180258E38 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180259B7C (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_StagingAreaHasFiles(const unsigned __int16 *a1)
{
  unsigned int HasFiles; // ebx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  HasFiles = 0;
  pidl = 0LL;
  if ( CCDBurn::_GetIDListForStagingFolder(a1, &pidl) >= 0 )
  {
    HasFiles = CCDBurn::_HasFiles(pidl, 1);
    ILFree(pidl);
  }
  return HasFiles;
}
