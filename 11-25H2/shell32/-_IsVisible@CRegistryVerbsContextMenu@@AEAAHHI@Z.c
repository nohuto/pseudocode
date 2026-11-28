/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800D396C
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800D306C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800686D0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800D3B50 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D3BB8 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  _QWORD *ItemPtr; // rax
  struct _DSA *v7; // rcx
  HKEY *v8; // rax
  LSTATUS v9; // eax
  bool v10; // sf
  signed int v11; // eax
  _QWORD *v12; // rax
  struct _DSA *v13; // rcx
  HKEY *v14; // rax
  LSTATUS v15; // eax
  bool v16; // sf
  signed int v17; // eax
  const WCHAR *v18; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax

  v3 = 0;
  if ( !a2 && CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"Extended") )
    return v3;
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 18), a3);
  v7 = (struct _DSA *)*((_QWORD *)this + 18);
  if ( !ItemPtr[1] )
  {
    v20 = DSA_GetItemPtr(v7, a3);
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v20 + 48LL))(
            *v20,
            17760256LL,
            L"OnlyInBrowserWindow");
    goto LABEL_6;
  }
  v8 = (HKEY *)DSA_GetItemPtr(v7, a3);
  v9 = SHGetValueW(v8[1], 0LL, L"OnlyInBrowserWindow", 0LL, 0LL, 0LL);
  v10 = v9 < 0;
  if ( v9 )
  {
    if ( v9 <= 0 )
      goto LABEL_7;
    v11 = (unsigned __int16)v9 | 0x80070000;
LABEL_6:
    v10 = v11 < 0;
LABEL_7:
    if ( v10 )
      goto LABEL_9;
  }
  if ( (int)IUnknown_ServiceExists(*((struct IUnknown **)this + 11), (const struct _GUID *)&SID_SInPlaceBrowser) < 0 )
    return v3;
LABEL_9:
  v12 = DSA_GetItemPtr(*((HDSA *)this + 18), a3);
  v13 = (struct _DSA *)*((_QWORD *)this + 18);
  if ( v12[1] )
  {
    v14 = (HKEY *)DSA_GetItemPtr(v13, a3);
    v15 = SHGetValueW(v14[1], 0LL, L"ProgrammaticAccessOnly", 0LL, 0LL, 0LL);
    v16 = v15 < 0;
    if ( !v15 )
      return v3;
    if ( v15 <= 0 )
      goto LABEL_14;
    v17 = (unsigned __int16)v15 | 0x80070000;
  }
  else
  {
    v21 = DSA_GetItemPtr(v13, a3);
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v21 + 48LL))(
            *v21,
            17760256LL,
            L"ProgrammaticAccessOnly");
  }
  v16 = v17 < 0;
LABEL_14:
  if ( v16 )
  {
    v18 = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)this + 18), a3);
    if ( StrCmpICW(v18 + 8, L"printto") )
    {
      if ( !GetSystemMetrics(67) || !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"HideInSafeMode") )
      {
        if ( (unsigned int)CRegistryVerbsContextMenu::_SupportsSelectionMode(this, a3) )
          return 1;
      }
    }
  }
  return v3;
}
