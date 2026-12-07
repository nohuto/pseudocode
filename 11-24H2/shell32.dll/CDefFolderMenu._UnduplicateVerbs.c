/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  int v5; // ebx
  CDefFolderMenu *v7; // r14
  signed int v8; // r13d
  int v9; // edi
  UINT v10; // edx
  __int64 v11; // r8
  unsigned __int64 v12; // r14
  WCHAR *v13; // rcx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  __int64 v16; // r15
  __int64 (__fastcall *v17)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int); // rax
  int CommandString; // eax
  signed int v19; // ebx
  __int64 v20; // rdx
  WCHAR *v21; // rcx
  WCHAR v22; // ax
  WCHAR *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  signed int i; // [rsp+44h] [rbp-BCh]
  UINT MenuDefaultItem; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz1[64]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz2[64]; // [rsp+130h] [rbp+30h] BYREF
  CHAR pszSrc[272]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v34[528]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v5 = a4;
  v7 = this;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  v8 = 0;
  for ( i = 0; v8 < GetMenuItemCount(a2); i = v8 )
  {
    psz2[0] = 0;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 18;
    if ( GetMenuItemInfoW(a2, v8, 1, &mii) )
    {
      if ( (int)mii.wID >= a3
        && (int)mii.wID < v5
        && (mii.fType & 0x800) == 0
        && !(unsigned int)ContextMenu_GetCommandStringVerb(
                            (struct IContextMenu *)(((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL)),
                            mii.wID - a3,
                            (char *)psz2,
                            64) )
      {
        if ( psz2[0] )
        {
          v9 = v8 + 1;
          if ( v8 + 1 < GetMenuItemCount(a2) )
          {
            do
            {
              psz1[0] = 0;
              mii.cbSize = 80;
              memset_0(&mii.fMask, 0, 0x4CuLL);
              mii.fMask = 18;
              if ( GetMenuItemInfoW(a2, v9, 1, &mii)
                && (int)mii.wID >= a3
                && (int)mii.wID < v5
                && (mii.fType & 0x800) == 0 )
              {
                v10 = mii.wID - a3;
                v11 = 64LL;
                v12 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
                v13 = psz1;
                do
                {
                  if ( v11 == -2147483582 )
                  {
                    break;
                  }
                  v14 = *(WCHAR *)((char *)v13 + (char *)&pszStart - (char *)psz1);
                  if ( !v14 )
                  {
                    break;
                  }
                  *v13++ = v14;
                  --v11;
                }
                while ( v11 );
                *(_WORD *)v34 = 0;
                v15 = v13 - 1;
                if ( v11 )
                {
                  v15 = v13;
                }
                *v15 = 0;
                v16 = v10;
                v17 = *(__int64 (__fastcall **)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int))(*(_QWORD *)v12 + 40LL);
                if ( v17 == CDefFolderMenu::GetCommandString )
                {
                  CommandString = CDefFolderMenu::GetCommandString(
                                    (CDefFolderMenu *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                                    (const WCHAR *)v10,
                                    4u,
                                    0LL,
                                    v34,
                                    0x41u);
                }
                else
                {
                  CommandString = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int64))v17)(
                                    ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                                    v10,
                                    4LL);
                }
                v19 = CommandString;
                if ( CommandString < 0 )
                {
                  goto LABEL_45;
                }
                v20 = 64LL;
                v21 = psz1;
                do
                {
                  if ( v20 == -2147483582 )
                  {
                    break;
                  }
                  v22 = v21[264];
                  if ( !v22 )
                  {
                    break;
                  }
                  *v21++ = v22;
                  --v20;
                }
                while ( v20 );
                v23 = v21 - 1;
                if ( v20 )
                {
                  v23 = v21;
                }
                v24 = -v20;
                v19 = v24 == 0 ? 0x8007007A : 0;
                *v23 = 0;
                if ( !v24 )
                {
LABEL_45:
                  if ( v19 != -2147024774 )
                  {
                    v25 = *(_QWORD *)v12;
                    pszSrc[0] = 0;
                    v19 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD))(v25 + 40))(
                            ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                            v16,
                            0LL);
                    if ( v19 >= 0 )
                    {
                      SHAnsiToUnicode(pszSrc, psz1, 64);
                    }
                  }
                }
                if ( !v19 && psz1[0] && !StrCmpIW(psz1, psz2) && v9 != MenuDefaultItem )
                {
                  DeleteMenu(a2, v9--, 0x400u);
                }
                v5 = a4;
              }
              ++v9;
            }
            while ( v9 < GetMenuItemCount(a2) );
            v8 = i;
            v7 = this;
          }
        }
      }
    }
    ++v8;
  }
}
