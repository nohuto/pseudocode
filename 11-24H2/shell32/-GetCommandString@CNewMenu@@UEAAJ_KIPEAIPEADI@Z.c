/*
 * XREFs of ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180020670
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18001E9D8 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     StringCopyWorkerW @ 0x180020AD8 (StringCopyWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18012E2B4 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180130A3C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x180152358 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802706AC (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall CNewMenu::GetCommandString(
        CNewMenu *this,
        const WCHAR *a2,
        size_t *a3,
        unsigned int *a4,
        char *pszDest,
        unsigned int cchDest)
{
  char v6; // bp
  unsigned int v9; // edi
  char *v10; // rbx
  const wchar_t *v11; // r9
  int v12; // r11d
  unsigned int cbMultiByte; // r14d
  UINT v14; // ebx
  HMENU v15; // rcx
  const unsigned __int16 *v16; // r8
  const char *v19; // r8
  const CHAR *v20; // rdx
  CNewMenu *v21; // rcx
  int v22; // r8d
  struct NEWOBJECTINFO *ItemData; // rax
  LPSTR lpMultiByteStr; // [rsp+20h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-98h] BYREF

  v6 = (char)a3;
  v9 = -2147467263;
  if ( !(_DWORD)a3 )
  {
LABEL_5:
    v10 = (char *)&off_1805FA730;
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      if ( ((unsigned __int8)a3 & 4) != 0 )
      {
        while ( *((_DWORD *)v10 + 4) != -1 )
        {
          if ( *(_QWORD *)v10 && !StrCmpICW(a2, *(LPCWSTR *)v10) )
            goto LABEL_11;
          v10 += 24;
        }
      }
      else
      {
        while ( *((_DWORD *)v10 + 4) != -1 )
        {
          v20 = (const CHAR *)*((_QWORD *)v10 + 1);
          if ( v20 && !StrCmpICA((LPCSTR)a2, v20) )
            goto LABEL_31;
          v10 += 24;
        }
      }
    }
    else
    {
      while ( *((_DWORD *)v10 + 4) != -1 )
      {
        if ( *((_DWORD *)v10 + 4) == (_DWORD)a2 )
          goto LABEL_10;
        v10 += 24;
      }
    }
    v10 = 0LL;
LABEL_10:
    if ( (v6 & 4) != 0 )
    {
LABEL_11:
      if ( v10 && *(_QWORD *)v10 )
      {
        v11 = *(const wchar_t **)v10;
        v12 = 1;
      }
      else
      {
        v12 = 0;
        v11 = &pszStart;
      }
      cbMultiByte = cchDest;
      if ( cchDest )
      {
        if ( cchDest > 0x7FFFFFFFuLL )
          *(_WORD *)pszDest = 0;
        else
          StringCopyWorkerW((STRSAFE_LPWSTR)pszDest, cchDest, a3, v11, (size_t)lpMultiByteStr);
      }
    }
    else
    {
LABEL_31:
      if ( v10 && *((_QWORD *)v10 + 1) )
        v19 = (const char *)*((_QWORD *)v10 + 1);
      else
        v19 = byte_180664B40;
      cbMultiByte = cchDest;
      StringCchCopyA(pszDest, cchDest, v19);
    }
    if ( v12 )
      return 0;
    v9 = -2147467259;
    if ( (unsigned __int64)a2 < 0x10000 )
    {
      v14 = (_DWORD)a2 + *((_DWORD *)this + 10);
      memset_0(&mii, 0, sizeof(mii));
      v15 = (HMENU)*((_QWORD *)this + 4);
      mii.cbSize = 80;
      mii.fMask = 33;
      if ( GetMenuItemInfoW(v15, v14, 0, &mii) )
      {
        if ( mii.dwItemData )
        {
          v16 = (const unsigned __int16 *)(mii.dwItemData + 3016);
          if ( (v6 & 4) != 0 )
          {
            return (unsigned int)StringCchCopyW((unsigned __int16 *)pszDest, cbMultiByte, v16);
          }
          else
          {
            if ( WideCharToMultiByte(0, 0, v16, -1, pszDest, cbMultiByte, 0LL, 0LL) )
              return 0;
            return (unsigned int)ResultFromKnownLastError();
          }
        }
      }
    }
    return v9;
  }
  if ( (_DWORD)a3 != 1 )
  {
    if ( (_DWORD)a3 == 2 )
      return _CmdIDToMap((LPCSTR)a2, (unsigned __int8)a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805FA730) == 0LL;
    if ( (_DWORD)a3 == 4 )
      goto LABEL_5;
    if ( (_DWORD)a3 != 5 )
    {
      if ( (_DWORD)a3 != 6 )
        return v9;
      return _CmdIDToMap((LPCSTR)a2, (unsigned __int8)a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805FA730) == 0LL;
    }
  }
  v9 = SHMapCmdIDToHelpText(
         (unsigned __int64)a2,
         (unsigned int)a3,
         g_hinst,
         (const struct ICIVERBTOIDMAP *)&off_1805FA730,
         pszDest,
         cchDest);
  if ( (v9 & 0x80000000) != 0 && (unsigned __int64)a2 < 0x10000 )
  {
    ItemData = CNewMenu::_GetItemData(v21, *((HMENU *)this + 4), v22, (int)a2 + *((_DWORD *)this + 10));
    if ( ItemData )
    {
      if ( *((_WORD *)ItemData + 74) == 64 && (v6 & 4) != 0 )
        return (unsigned int)SHLoadIndirectString((PCWSTR)ItemData + 74, (PWSTR)pszDest, cchDest, 0LL);
    }
  }
  return v9;
}
