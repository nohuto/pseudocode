/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     DPA_InsertPtr
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CNewMenu::_InsertNewMenuItem(
        CNewMenu *this,
        HKEY a2,
        HMENU a3,
        UINT a4,
        const struct NEWOBJECTINFO *Src)
{
  HLOCAL v9; // rax
  ULONG_PTR v10; // rdi
  CNewMenu *v11; // rcx
  HBITMAP Image; // rax
  HBITMAP v13; // rbx
  struct _DPA *v14; // rcx
  int v15; // r15d
  const WCHAR *v17; // rbx
  const WCHAR *v18; // rdx
  int v19; // eax
  UINT v20; // edx
  bool v21; // zf
  void *v22; // rcx
  MENUITEMINFOW mi; // [rsp+30h] [rbp-51h] BYREF

  if ( *((_WORD *)Src + 10) )
  {
    v9 = LocalAlloc(0x40u, 0xDC8uLL);
    v10 = (ULONG_PTR)v9;
    if ( v9 )
    {
      memcpy_0(v9, Src, 0xDC8uLL);
      Image = (HBITMAP)CNewMenu::_GetImage(v11, a2, (const WCHAR *)v10);
      *(_QWORD *)v10 = Image;
      v13 = Image;
      memset_0(&mi, 0, sizeof(mi));
      v14 = (struct _DPA *)*((_QWORD *)this + 11);
      mi.fType = 0;
      mi.fState = 0;
      mi.dwTypeData = (LPWSTR)(v10 + 20);
      mi.cbSize = 80;
      mi.fMask = 482;
      mi.wID = a4;
      mi.dwItemData = v10;
      mi.hbmpItem = v13;
      v15 = -1;
      if ( DPA_InsertPtr(v14, 0x7FFFFFFF, (void *)v10) == -1 )
      {
        LocalFree((HLOCAL)v10);
        return 0LL;
      }
      v17 = L".lnk;.library-ms;Folder";
      v18 = L".lnk;.library-ms;Folder";
      if ( *((_QWORD *)this + 13) )
      {
        v18 = (const WCHAR *)*((_QWORD *)this + 13);
      }
      if ( PathMatchSpecW((LPCWSTR)(v10 + 3016), v18) || (*(_DWORD *)(v10 + 16) & 0x10) != 0 )
      {
        v15 = *((_DWORD *)this + 24);
        *((_DWORD *)this + 24) = v15 + 1;
      }
      if ( *((_QWORD *)this + 13) )
      {
        v17 = (const WCHAR *)*((_QWORD *)this + 13);
      }
      if ( !PathMatchSpecW((LPCWSTR)(v10 + 3016), v17) && (*(_DWORD *)(v10 + 16) & 0x10) == 0
        || (v21 = StrCmpICW((LPCWSTR)(v10 + 3016), L"Folder") == 0, v19 = 1, !v21) )
      {
        v19 = 0;
      }
      v20 = 0;
      if ( !v19 )
      {
        v20 = v15;
      }
      InsertMenuItemW(a3, v20, 1, &mi);
      if ( (*(_BYTE *)(v10 + 16) & 0x40) != 0 )
      {
        v22 = *(void **)(v10 + 8);
        if ( v22 )
        {
          DeleteObject(v22);
          *(_QWORD *)(v10 + 8) = 0LL;
        }
        AddShieldToMenuItem(a3, mi.wID, (HBITMAP *)(v10 + 8));
      }
    }
  }
  if ( !a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      0);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      2u);
  }
  return 1LL;
}
