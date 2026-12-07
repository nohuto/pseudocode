/*
 * XREFs of SHRegDuplicateKey
 * Callers:
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 *     ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z
 *     ?GetKeyForNotifications@CInstClassFactory@@AEAAJPEAPEAUHKEY__@@@Z
 *     ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z
 *     ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGI@Z
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegDuplicateKey(HKEY a1, REGSAM a2, HKEY *phkResult)
{
  LSTATUS result; // eax

  result = RegOpenKeyExW(a1, 0LL, 0, a2, phkResult);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
