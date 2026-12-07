/*
 * XREFs of ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z
 * Callees:
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     __security_check_cookie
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
