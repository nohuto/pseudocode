/*
 * XREFs of ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180308CF0
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x18002AE40 (CDefFolderMenu_MergeMenu.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800E7D6C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18012E178 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x18030ADDC (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CDrivesBackgroundMenuCB::CallBack(
        CDrivesBackgroundMenuCB *this,
        struct IShellFolder *a2,
        struct IUnknown *a3,
        struct IDataObject *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        char *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // edx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v7 = 0;
  switch ( (_DWORD)a5 )
  {
    case 1:
      if ( (a6 & 2) != 0 )
        return v7;
      v8 = 228;
LABEL_22:
      CDefFolderMenu_MergeMenu(g_hinst, v8, 0, (__int64)a7);
      return v7;
    case 2:
      if ( a6 )
      {
        if ( a6 == 1 )
        {
          memset_0(&pExecInfo, 0, sizeof(pExecInfo));
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = L"rundll32.exe";
          pExecInfo.nShow = 1;
          pExecInfo.lpParameters = L"shwebsvc.dll,AddNetPlaceRunDll";
          return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        SHOpenControlPanel((const unsigned __int16 *)this, (const unsigned __int16 *)(unsigned int)a5, a3);
      }
      break;
    case 5:
    case 9:
    case 0xB:
    case 0xD:
    case 0xF:
    case 0x10:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             (int)a5,
                             (CHAR *)a6,
                             a7,
                             (const struct ICIVERBTOIDMAP *)&off_18063D5A0);
    case 0x11:
      if ( (a6 & 0x10002) == 0
        && (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 4), (struct IBindCtx *)a3, 64) )
      {
        v8 = 220;
        goto LABEL_22;
      }
      break;
    default:
      return (unsigned int)-2147467263;
  }
  return v7;
}
