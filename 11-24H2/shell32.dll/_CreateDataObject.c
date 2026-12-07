/*
 * XREFs of ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_PruneExts@CCDBurn@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _CreateDataObject(struct IDataObject **a1)
{
  int v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  v2 = SHGetKnownFolderIDList(&FOLDERID_CDBurning, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHGetUIObjectOf((__int64)ppidl, 0LL, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, (__int64)a1);
    ILFree(ppidl);
  }
  return (unsigned int)v2;
}
