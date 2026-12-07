/*
 * XREFs of ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefBackgroundMenuCB::CallBack(
        CDefBackgroundMenuCB *this,
        IUnknown *a2,
        struct IBindCtx *a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int16 *a7)
{
  unsigned int v8; // ebx
  const ITEMIDLIST *v10; // rdx
  UINT v11; // ebp
  HMENU v12; // rsi
  struct tagPOINT v15; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  switch ( a5 )
  {
    case 2u:
      if ( a6 )
      {
        return 1;
      }
      v15 = 0LL;
      Stub_GetPosition(a4, (HWND)a3, &v15);
      return (unsigned int)SHPropertiesForUnk((__int64)a3, a2, a7, v15);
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
                             (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
    case 0x11u:
      if ( (a6 & 0x10002) == 0 )
      {
        v10 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
        if ( !v10 || (unsigned int)SHGetAttributesWithBindCtx(0LL, v10, a3, 64) )
        {
          v11 = *((_DWORD *)a7 + 3);
          v12 = SHLoadPopupMenu(g_hinst, 0xDCu);
          if ( v12 )
          {
            v11 = Shell_MergeMenus(*(HMENU *)a7, v12, *((_DWORD *)a7 + 2), *((_DWORD *)a7 + 3), *((_DWORD *)a7 + 4), 7u);
            DestroyMenu(v12);
          }
          *((_DWORD *)a7 + 3) = v11;
        }
      }
      break;
    default:
      return (unsigned int)-2147467263;
  }
  return v8;
}
