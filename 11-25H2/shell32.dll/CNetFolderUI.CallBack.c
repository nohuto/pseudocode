/*
 * XREFs of ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
 */

__int64 __fastcall CNetFolderUI::CallBack(
        CNetFolderUI *this,
        IUnknown *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int16 *a7)
{
  unsigned int v8; // ebx
  struct tagPOINT v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  switch ( a5 )
  {
    case 2u:
      if ( a6 )
      {
        return 1;
      }
      v12 = 0LL;
      Stub_GetPosition(a4, a3, &v12);
      return (unsigned int)SHPropertiesForUnk((__int64)a3, a2, a7, v12);
    case 5u:
    case 9u:
    case 0xBu:
    case 0xDu:
    case 0xFu:
    case 0x10u:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             (WCHAR *)a6,
                             (char *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_180658A50);
    case 0x11u:
      if ( (unsigned int)CNetFolderUI::GetResourceDisplayType((CNetFolderUI *)((char *)this - 16)) == 3
        && (a6 & 0x10002) == 0 )
      {
        CDefFolderMenu_MergeMenu(g_hinst, 220, 0, (__int64)a7);
      }
      break;
    default:
      return (unsigned int)-2147467263;
  }
  return v8;
}
