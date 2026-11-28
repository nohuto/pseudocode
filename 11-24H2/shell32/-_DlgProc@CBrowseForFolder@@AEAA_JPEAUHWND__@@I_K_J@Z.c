/*
 * XREFs of ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0198
 * Callers:
 *     ?BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802CDAD0 (-BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x1802CDAA0 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x1802CDE10 (-DlgEnableOk@@YAXPEAUHWND__@@_J@Z.c)
 *     ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z @ 0x1802CF170 (-_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z.c)
 *     ?_BFSFSetStatusTextA@@YAXPEAUBFSF@@PEBD@Z @ 0x1802CF280 (-_BFSFSetStatusTextA@@YAXPEAUBFSF@@PEBD@Z.c)
 *     ?_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z @ 0x1802CF308 (-_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z.c)
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1802D0ACC (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_OnDestroyNameSpace@CBrowseForFolder@@AEAAHXZ @ 0x1802D0EA4 (-_OnDestroyNameSpace@CBrowseForFolder@@AEAAHXZ.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802D0F50 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z @ 0x1802D1A28 (-_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetExpandedPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D1AD0 (-_OnSetExpandedPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x1802D1B74 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D1C04 (-_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x1802D1CC4 (-_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54469339@@@details@wil@@QEAA_NXZ @ 0x1802D2454 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54469339@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CBrowseForFolder::_DlgProc(struct BFSF **this, HWND hDlg, unsigned int a3, HWND a4, WCHAR *pszSrc)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  struct BFSF **v8; // rdi
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  HWND DlgItem; // rax
  __int64 v15; // rax
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  int v21; // eax
  WCHAR *v22; // rdx
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = 0LL;
  v6 = (unsigned __int64)a4;
  v8 = this;
  if ( a3 > 0x464 )
  {
    v16 = a3 - 1125;
    if ( !v16 )
    {
      DlgEnableOk((HWND)this[9], (__int64)pszSrc);
      return v5;
    }
    v17 = v16 - 1;
    if ( !v17 )
      goto LABEL_35;
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        _BFSFSetStatusTextW((HWND *)this[10], pszSrc);
        return v5;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        _BFSFSetOkText((HWND *)this[10], pszSrc);
        return v5;
      }
      if ( v20 != 1 )
        return v5;
      if ( (_DWORD)a4 )
        v21 = CBrowseForFolder::_OnSetExpandedPath((CBrowseForFolder *)this, pszSrc);
      else
        v21 = CBrowseForFolder::_OnSetExpandedPidl(
                (CBrowseForFolder *)this,
                (const struct _ITEMIDLIST_ABSOLUTE *)pszSrc);
      return (unsigned __int64)(unsigned int)~v21 >> 31;
    }
    if ( (_DWORD)a4 )
    {
      v22 = pszSrc;
    }
    else
    {
LABEL_35:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_54469339>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_54469339>::GetImpl'::`2'::impl)
        && v6 >= 2 )
      {
        return 0LL;
      }
      if ( !(_DWORD)v6 )
      {
        v21 = CBrowseForFolder::_OnSetSelectPidl((CBrowseForFolder *)v8, (const struct _ITEMIDLIST_ABSOLUTE *)pszSrc);
        return (unsigned __int64)(unsigned int)~v21 >> 31;
      }
      SHAnsiToUnicode((PCSTR)pszSrc, pwszDst, 260);
      v22 = pwszDst;
      this = v8;
    }
    v21 = CBrowseForFolder::_OnSetSelectPathW((CBrowseForFolder *)this, v22);
    return (unsigned __int64)(unsigned int)~v21 >> 31;
  }
  if ( a3 == 1124 )
  {
    _BFSFSetStatusTextA((HWND *)this[10], (CHAR *)pszSrc);
    return v5;
  }
  v9 = a3 - 2;
  if ( !v9 )
  {
    CBrowseForFolder::_OnDestroyNameSpace((CBrowseForFolder *)this);
    BFSFCallback(v8[10], 5LL, 0LL);
    return v5;
  }
  v10 = v9 - 3;
  if ( !v10 )
  {
    CBrowseForFolder::_OnSizeDialog((CBrowseForFolder *)this, hDlg, (unsigned __int16)pszSrc, WORD1(pszSrc));
    return v5;
  }
  v11 = v10 - 11;
  if ( !v11 )
  {
    LODWORD(v6) = 2;
    return CBrowseForFolder::_OnCommand((CBrowseForFolder *)this, hDlg, (unsigned __int16)v6, a4, WORD1(v6));
  }
  v12 = v11 - 20;
  if ( !v12 )
  {
    v15 = 1LL;
    if ( pszSrc )
    {
      *((_DWORD *)pszSrc + 6) = *((_DWORD *)this + 27);
      *((_DWORD *)pszSrc + 7) = *((_DWORD *)this + 28);
      return 0LL;
    }
    return v15;
  }
  v13 = v12 - 236;
  if ( v13 )
  {
    if ( v13 != 1 )
      return v5;
    return CBrowseForFolder::_OnCommand((CBrowseForFolder *)this, hDlg, (unsigned __int16)v6, a4, WORD1(v6));
  }
  CBrowseForFolder::_OnInitDialog((CBrowseForFolder *)this, hDlg);
  DlgItem = GetDlgItem(hDlg, 1);
  LOBYTE(v5) = SetFocus(DlgItem) == 0LL;
  return v5;
}
