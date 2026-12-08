/*
 * XREFs of ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 *     GetStoreIconPath
 *     memset_0
 */

__int64 __fastcall COpenWithMenu::PopulateAndInsertStore(COpenWithMenu *this, HMENU a2)
{
  UINT fMask; // ecx
  UINT v5; // eax
  bool v6; // zf
  void **v7; // rax
  WCHAR *v8; // rcx
  char v9; // al
  UINT v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v14; // r8
  void *v15; // rax
  UINT MenuItemCount; // eax
  void *v18; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v19; // [rsp+38h] [rbp-C8h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR pszIconFile[2]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[80]; // [rsp+A0h] [rbp-60h] BYREF

  LoadStringW(g_hinst, 0x1506u, Buffer, 80);
  memset_0(&mi, 0, sizeof(mi));
  fMask = 66;
  v5 = *((_DWORD *)this + 17) + 1;
  mi.cbSize = 80;
  v6 = *((_QWORD *)this + 13) == 0LL;
  mi.wID = v5;
  mi.dwTypeData = Buffer;
  mi.fMask = 66;
  if ( v6 )
  {
    pszIconFile[0] = 0LL;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)pszIconFile);
    if ( (int)GetStoreIconPath(v7) >= 0 )
    {
      v8 = pszIconFile[0];
      if ( pszIconFile[0] )
      {
        if ( *pszIconFile[0] == 64
          || (v9 = IsSupportedImageFormatForExtractingIcons(pszIconFile[0]), v8 = pszIconFile[0], v9) )
        {
          v10 = 40;
        }
        else
        {
          v10 = 0;
        }
        v11 = PathParseIconLocationW(v8);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile[0], v11, v10);
        if ( CachedImageIndexW != -1 )
        {
          v19.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12) + 56);
          v18 = 0LL;
          v19.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v19.cx) + 60);
          if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v14, &v19, &v18) >= 0 )
          {
            v15 = v18;
            v18 = 0LL;
            *((_QWORD *)this + 13) = v15;
          }
          CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&v18);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pszIconFile);
    fMask = mi.fMask;
  }
  if ( *((_QWORD *)this + 13) )
  {
    mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 13);
    mi.fMask = fMask | 0x80;
  }
  MenuItemCount = GetMenuItemCount(a2);
  InsertMenuItemW(a2, MenuItemCount, 1, &mi);
  return 0LL;
}
