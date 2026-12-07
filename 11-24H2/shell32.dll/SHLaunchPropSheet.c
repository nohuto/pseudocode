/*
 * XREFs of SHLaunchPropSheet
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     SHELL32_SHLaunchPropSheet
 *     SHMultiFileProperties
 * Callees:
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SHLaunchPropSheet(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = -1;
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    v3 = (int)a2;
  }
  if ( v3 != -1 )
  {
    a2 = 0LL;
  }
  v4 = LaunchPropSheetOnSTAThread(a1, a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    821LL,
    (__int64)"shell\\shell32\\shprsht.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
