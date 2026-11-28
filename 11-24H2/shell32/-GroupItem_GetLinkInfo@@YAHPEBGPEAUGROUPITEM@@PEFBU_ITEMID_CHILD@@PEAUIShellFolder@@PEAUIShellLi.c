/*
 * XREFs of ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804CCB94
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804CBE44 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800E7D6C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x1804CAA10 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GroupItem_GetLinkInfo(
        PCWSTR pszPathIn,
        struct GROUPITEM *a2,
        ITEMIDLIST *a3,
        struct IShellFolder *a4,
        struct IShellLinkW *a5,
        struct IPersistFile *a6)
{
  unsigned int v10; // esi
  struct IShellLinkWVtbl *lpVtbl; // rax
  struct IShellLinkWVtbl *v12; // rax
  PWSTR v13; // rax
  struct IShellLinkWVtbl *v14; // rax
  char *v15; // rdx
  _DWORD v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v19[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v20[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszSrch[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR szShortPath[264]; // [rsp+880h] [rbp+780h] BYREF

  *(_OWORD *)a2 = 0LL;
  *((_OWORD *)a2 + 1) = 0LL;
  *((_OWORD *)a2 + 2) = 0LL;
  v10 = 0;
  if ( (unsigned int)SHGetAttributesWithBindCtx(a4, a3, (struct IBindCtx *)a3, 0x10000) )
  {
    if ( DisplayNameOfW((__int64)a4, a3, 0, pszSrch, 0x104u) >= 0 )
    {
      *(_QWORD *)a2 = StrDupW(pszSrch);
      PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszSrch);
      if ( (int)StringCchCatW(pszPathOut, 260LL, (char *)L".lnk") >= 0 )
      {
        ((void (__fastcall *)(struct IPersistFile *, WCHAR *, _QWORD))a6->lpVtbl[1].Release)(a6, pszPathOut, 0LL);
        lpVtbl = a5->lpVtbl;
        v19[0] = 0;
        if ( ((int (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _QWORD, int))lpVtbl->GetPath)(
               a5,
               v19,
               260LL,
               0LL,
               1) >= 0 )
        {
          if ( v19[0] )
          {
            v12 = a5->lpVtbl;
            v17[0] = 0;
            v20[0] = 0;
            ((void (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64))v12->GetArguments)(a5, v20, 260LL);
            if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v19) >= 0 )
            {
              v10 = 1;
              if ( v20[0]
                && ((int)StringCchCatW(pszPathOut, 260LL, (char *)L" ") < 0
                 || (int)StringCchCatW(pszPathOut, 260LL, (char *)v20) < 0) )
              {
                return 0;
              }
              v13 = StrDupW(pszPathOut);
              pszPathOut[0] = 0;
              *((_QWORD *)a2 + 1) = v13;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64))a5->lpVtbl->GetWorkingDirectory)(
                a5,
                pszPathOut,
                260LL);
              if ( pszPathOut[0] )
              {
                if ( GetShortPathNameW(pszPathOut, szShortPath, 0x104u)
                  && (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)szShortPath) < 0 )
                {
                  return 0;
                }
              }
              *((_QWORD *)a2 + 2) = StrDupW(pszPathOut);
              ((void (__fastcall *)(struct IShellLinkW *, _DWORD *))a5->lpVtbl->GetShowCmd)(a5, v17);
              *((_DWORD *)a2 + 9) = v17[0] == 7;
              *((_DWORD *)a2 + 8) = 0;
              v14 = a5->lpVtbl;
              pszPathOut[0] = 0;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, char *))v14->GetIconLocation)(
                a5,
                pszPathOut,
                260LL,
                (char *)a2 + 32);
              if ( *((int *)a2 + 8) < 0 )
                *((_DWORD *)a2 + 8) = 0;
              if ( pszPathOut[0] )
              {
                PathGetShortPath(pszPathOut);
              }
              else
              {
                v15 = (char *)*((_QWORD *)a2 + 1);
                if ( !v15 )
                {
LABEL_22:
                  *((_WORD *)a2 + 20) = 0;
                  ((void (__fastcall *)(struct IShellLinkW *))a5->lpVtbl->GetHotkey)(a5);
                  return v10;
                }
                ConstructIconPath(pszPathOut, v15, *((LPCWSTR *)a2 + 2));
              }
              if ( pszPathOut[0] )
                *((_QWORD *)a2 + 3) = StrDupW(pszPathOut);
              goto LABEL_22;
            }
          }
        }
      }
    }
  }
  return v10;
}
