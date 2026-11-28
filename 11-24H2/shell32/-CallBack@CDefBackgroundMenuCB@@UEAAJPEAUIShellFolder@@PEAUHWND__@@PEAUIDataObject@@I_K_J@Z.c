/*
 * XREFs of ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18008EAA0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008E150 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002AF28 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800E7D6C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18012E178 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18025FE1C (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x180270760 (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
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
  const struct _ITEMIDLIST_RELATIVE *v10; // rdx
  UINT v11; // ebp
  HMENU v12; // rsi
  struct tagPOINT v15; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  switch ( a5 )
  {
    case 2u:
      if ( a6 )
        return 1;
      v15 = 0LL;
      Stub_GetPosition(a4, (HWND)a3, &v15);
      return (unsigned int)SHPropertiesForUnk((HWND)a3, a2, a7, v15);
    case 5u:
    case 9u:
    case 0xBu:
    case 0xDu:
    case 0xFu:
    case 0x10u:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             a6,
                             (__int64)a7,
                             (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
    case 0x11u:
      if ( (a6 & 0x10002) == 0 )
      {
        v10 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 2);
        if ( !v10 || SHGetAttributesWithBindCtx(0LL, v10, a3, 0x40u) )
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
