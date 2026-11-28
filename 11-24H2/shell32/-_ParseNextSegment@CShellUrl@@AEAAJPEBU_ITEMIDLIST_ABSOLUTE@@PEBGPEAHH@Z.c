/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x180072680
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x180223534 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x180445F84 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180072340 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x180072B48 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180072D9C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800E7D6C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801413BC (-_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x180223534 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z @ 0x180233C68 (-_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180445400 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x180445820 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180445AD4 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsSpecialFolderChild @ 0x180532700 (IsSpecialFolderChild.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *lpString,
        int *a4,
        int a5)
{
  CShellUrl *v9; // rcx
  int CanContinue; // ebx
  const struct _ITEMIDLIST_RELATIVE *v11; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rsi
  ITEMIDLIST *v13; // rcx
  int v15; // r12d
  int v16; // r13d
  const ITEMIDLIST *v17; // rcx
  struct IBindCtx *v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rcx
  CShellUrl *v21; // rcx
  unsigned __int16 *v22; // r15
  int NextPossibleSegment; // r12d
  int v24; // eax
  int v25; // eax
  unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r9
  bool v28; // sf
  CShellUrl *v29; // rcx
  int v30; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v31; // r15
  const WCHAR *v32; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-31h] BYREF
  LPCWSTR v35; // [rsp+48h] [rbp-29h] BYREF
  int *v36; // [rsp+50h] [rbp-21h]
  struct IShellFolder *v37; // [rsp+58h] [rbp-19h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp-11h] BYREF
  LPITEMIDLIST v39; // [rsp+68h] [rbp-9h] BYREF
  int v40; // [rsp+70h] [rbp-1h] BYREF

  v36 = a4;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( !a2 || !lpString )
      return 2147942487LL;
    if ( (unsigned int)CShellUrl::_IsDotDotSegment(v9, lpString) )
    {
      v11 = (const struct _ITEMIDLIST_RELATIVE *)ILClone(a2);
      v12 = v11;
      if ( v11 && !(unsigned int)ILIsEmpty(v11) )
      {
        ILRemoveLastID(v13);
        CanContinue = CShellUrl::_ParseSeparator(this, v12, lpString + 2, a4, a5);
        ILFree((LPITEMIDLIST)v12);
      }
      goto LABEL_8;
    }
    v37 = 0LL;
    v15 = 0;
    v16 = 0;
    if ( !_SHIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(v17) )
      {
        v19 = SHGetAttributesWithBindCtx(0LL, (const struct _ITEMIDLIST_RELATIVE *)a2, v18, 0x50000000u);
        LOBYTE(v16) = v19 != 0;
        if ( !v19 )
          goto LABEL_38;
      }
      else
      {
        if ( !(unsigned int)IsSpecialFolderChild(a2)
          || (unsigned int)CShellUrl::_IsNetworkServer(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
        {
          goto LABEL_38;
        }
        v16 = 1;
      }
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        pszPath = 0LL;
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v20, 64LL, 261LL, &pszPath);
        if ( CanContinue >= 0 )
        {
          v22 = (unsigned __int16 *)pszPath;
          while ( 1 )
          {
            v40 = v15 + 1;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v21,
                                    lpString,
                                    (const unsigned __int16 **)&v37,
                                    v22,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v24 = CShellUrl::_QuickParse(this, a2, v22, (const unsigned __int16 *)v37, v36, a5);
              CanContinue = v24;
              if ( v24 == -2147021872 )
                goto LABEL_37;
              if ( ((v24 + 2147024894) & 0xFFFFFFFC) == 0 && v24 != -2147024892 )
              {
                v25 = lstrlenW(lpString);
                v26 = lpString;
                v27 = &lpString[v25];
LABEL_31:
                CanContinue = CShellUrl::_QuickParse(this, a2, v26, v27, v36, a5);
                goto LABEL_32;
              }
              v28 = v24 < 0;
              if ( !v24 )
                goto LABEL_33;
              if ( v40 == 1 )
              {
                if ( PathIsUNCServerShareW(v22) )
                {
                  v37 = 0LL;
                  NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                          v29,
                                          lpString,
                                          (const unsigned __int16 **)&v37,
                                          v22,
                                          ppv,
                                          0);
                  if ( !NextPossibleSegment )
                  {
                    v27 = (const unsigned __int16 *)v37;
                    v26 = v22;
                    goto LABEL_31;
                  }
                }
              }
            }
LABEL_32:
            v28 = CanContinue < 0;
LABEL_33:
            if ( v28 && NextPossibleSegment != 1 && CanContinue != -2147024891 )
            {
              v30 = CShellUrl::_CanContinue(this);
              v15 = v40;
              if ( v30 >= 0 )
                continue;
            }
LABEL_37:
            LocalFree(v22);
            break;
          }
        }
      }
    }
LABEL_38:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 && (!v16 || CanContinue < 0) )
    {
      v37 = 0LL;
      if ( SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v37) >= 0 )
      {
        pszPath = 0LL;
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, LPCWSTR *))v37->lpVtbl->EnumObjects)(
                v37,
                0LL,
                8416LL,
                &pszPath) )
        {
          v39 = 0LL;
          v40 = 0;
          while ( (int)CShellUrl::_CanContinue(this) >= 0
               && CanContinue < 0
               && !(*(unsigned int (__fastcall **)(LPCWSTR, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)pszPath + 24LL))(
                     pszPath,
                     1LL,
                     &v39,
                     &v40)
               && v40 )
          {
            pidl = 0LL;
            v35 = 0LL;
            if ( (int)CShellUrl::_CheckItem(
                        this,
                        v37,
                        (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                        (const struct _ITEMID_CHILD *)v39,
                        (struct _ITEMIDLIST_ABSOLUTE **)&pidl,
                        lpString,
                        &v35,
                        0x8000u) >= 0
              || (int)CShellUrl::_CheckItem(
                        this,
                        v37,
                        (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                        (const struct _ITEMID_CHILD *)v39,
                        (struct _ITEMIDLIST_ABSOLUTE **)&pidl,
                        lpString,
                        &v35,
                        0x8001u) >= 0
              || (CanContinue = CShellUrl::_CheckItem(
                                  this,
                                  v37,
                                  (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                                  (const struct _ITEMID_CHILD *)v39,
                                  (struct _ITEMIDLIST_ABSOLUTE **)&pidl,
                                  lpString,
                                  &v35,
                                  1u),
                  CanContinue >= 0) )
            {
              v31 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
              v32 = v35;
              if ( _FixDriveDisplayName(lpString, v35, (const struct _ITEMIDLIST_ABSOLUTE *)pidl) )
                --v32;
              CanContinue = CShellUrl::_ParseSeparator(this, v31, v32, v36, a5);
              ILFree((LPITEMIDLIST)v31);
            }
            ILFree(v39);
          }
          (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
        }
        ((void (__fastcall *)(struct IShellFolder *))v37->lpVtbl->Release)(v37);
      }
    }
  }
LABEL_8:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
