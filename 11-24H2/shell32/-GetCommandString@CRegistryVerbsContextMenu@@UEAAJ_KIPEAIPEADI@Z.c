/*
 * XREFs of ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18002E450
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180038A20 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18002A864 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18002E778 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803AF0F8 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803AF29C (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetCommandString(
        HDSA *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        PSTR pszDst,
        int cchBuf)
{
  HDSA *v6; // rdi
  unsigned int Index; // ebx
  unsigned int *v11; // rax
  unsigned int v12; // eax
  PVOID ItemPtr; // rax
  __int64 v14; // rdx
  PSTR v15; // rcx
  signed __int64 v16; // r9
  __int16 v17; // ax
  _WORD *v18; // rax
  signed int v19; // ebx
  int i; // edi
  struct _DSA *v21; // rcx
  int v22; // eax
  __int64 v24; // r14
  unsigned __int64 v25; // rax
  int HelpText; // eax
  LPWSTR ppwsz; // [rsp+48h] [rbp-60h] BYREF

  v6 = this - 1;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)(this - 1), 0) < 0 )
    goto LABEL_24;
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    if ( (a3 & 4) != 0 )
    {
      Index = CRegistryVerbsContextMenu::_FindIndex(v6, a2);
    }
    else
    {
      ppwsz = 0LL;
      Index = -1;
      if ( SHStrDupA((LPCSTR)a2, &ppwsz) >= 0 )
      {
        Index = CRegistryVerbsContextMenu::_FindIndex(v6, ppwsz);
        CoTaskMemFree(ppwsz);
      }
    }
  }
  else
  {
    Index = (unsigned int)a2;
  }
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)v6, 0) >= 0
    && (v11 = (unsigned int *)v6[18]) != 0LL )
  {
    v12 = *v11;
  }
  else
  {
    v12 = 0;
  }
  if ( Index >= v12 )
    goto LABEL_24;
  switch ( a3 )
  {
    case 0u:
      goto LABEL_12;
    case 1u:
      goto LABEL_51;
    case 2u:
      return 0;
    case 4u:
LABEL_12:
      ItemPtr = DSA_GetItemPtr(this[17], Index);
      if ( a3 )
      {
        v14 = (unsigned int)cchBuf;
        if ( (unsigned __int64)(unsigned int)cchBuf - 1 > 0x7FFFFFFE )
        {
          v19 = -2147024809;
          if ( cchBuf )
            *(_WORD *)pszDst = 0;
        }
        else
        {
          v15 = pszDst;
          v16 = (_BYTE *)ItemPtr - pszDst;
          do
          {
            if ( !(2147483646LL - (unsigned int)cchBuf + v14) )
              break;
            v17 = *(_WORD *)&v15[v16 + 16];
            if ( !v17 )
              break;
            *(_WORD *)v15 = v17;
            v15 += 2;
            --v14;
          }
          while ( v14 );
          v18 = v15 - 2;
          if ( v14 )
            v18 = v15;
          v19 = v14 == 0 ? 0x8007007A : 0;
          *v18 = 0;
        }
      }
      else
      {
        v19 = SHUnicodeToAnsi((PCWSTR)ItemPtr + 8, pszDst, cchBuf) == 0 ? 0x80004005 : 0;
      }
LABEL_23:
      if ( v19 >= 0 )
        return (unsigned int)v19;
      break;
    case 5u:
LABEL_51:
      HelpText = CRegistryVerbsContextMenu::_GetHelpText((CRegistryVerbsContextMenu *)v6, Index, a3, pszDst, cchBuf);
      goto LABEL_52;
    case 6u:
      return 0;
    case 0x14u:
      HelpText = CRegistryVerbsContextMenu::_GetIcon(
                   (CRegistryVerbsContextMenu *)v6,
                   Index,
                   (unsigned __int16 *)pszDst,
                   cchBuf);
LABEL_52:
      v19 = HelpText;
      goto LABEL_23;
  }
LABEL_24:
  v19 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v21 = this[17];
    if ( v21 )
    {
      v22 = *(_DWORD *)v21;
    }
    else
    {
      v22 = 0;
      v21 = 0LL;
    }
    if ( i >= v22 )
      break;
    v24 = *((_QWORD *)DSA_GetItemPtr(v21, i) + 22);
    if ( v24 )
    {
      if ( (unsigned __int64)a2 >= 0x10000 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, unsigned int *, PSTR, int))(*(_QWORD *)v24 + 40LL))(
                v24,
                a2,
                a3,
                a4,
                pszDst,
                cchBuf);
        if ( v19 >= 0 )
          break;
      }
      else
      {
        v25 = *((unsigned int *)DSA_GetItemPtr(this[17], i) + 42);
        if ( (unsigned __int64)a2 >= v25 && (unsigned __int64)a2 < (unsigned int)(v25 + 16) )
        {
          v19 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned int *, PSTR, int))(*(_QWORD *)v24 + 40LL))(
                  v24,
                  (char *)a2 - (unsigned int)v25,
                  a3,
                  a4,
                  pszDst,
                  cchBuf);
          break;
        }
      }
    }
  }
  if ( v19 < 0 && ((a3 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  return (unsigned int)v19;
}
