/*
 * XREFs of ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x180068804
 * Callers:
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1801D3850 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180067580 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::_GetMenuVerb(
        CDefFolderMenu *this,
        HMENU a2,
        int a3,
        int a4,
        UINT item,
        char *pwszDst)
{
  UINT v10; // edx
  __int64 v11; // r8
  char *v12; // rcx
  CDefFolderMenu *v13; // rdi
  __int16 v14; // ax
  __int64 v15; // r14
  char *v16; // rax
  unsigned int (__fastcall *v17)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int); // rax
  signed int CommandString; // eax
  signed int v19; // ebx
  __int64 v20; // rdx
  char *v21; // rcx
  __int16 v22; // ax
  char *v23; // rax
  __int64 v25; // rax
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  CHAR pszSrc[272]; // [rsp+90h] [rbp-70h] BYREF
  char v28[528]; // [rsp+1A0h] [rbp+A0h] BYREF

  mii.cbSize = 80;
  *(_WORD *)pwszDst = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(a2, item, 1, &mii) || (int)mii.wID < a3 || (int)mii.wID >= a4 )
    return 2147500037LL;
  if ( (mii.fType & 0x800) != 0 )
    return 1LL;
  v10 = mii.wID - a3;
  v11 = 64LL;
  v12 = pwszDst;
  v13 = (CDefFolderMenu *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
  do
  {
    if ( v11 == -2147483582 )
      break;
    v14 = *(_WORD *)&v12[(char *)&pszStart - pwszDst];
    if ( !v14 )
      break;
    *(_WORD *)v12 = v14;
    v12 += 2;
    --v11;
  }
  while ( v11 );
  v15 = v10;
  v16 = v12 - 2;
  *(_WORD *)v28 = 0;
  if ( v11 )
    v16 = v12;
  *(_WORD *)v16 = 0;
  v17 = *(unsigned int (__fastcall **)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int))(*(_QWORD *)v13 + 40LL);
  if ( v17 == CDefFolderMenu::GetCommandString )
    CommandString = CDefFolderMenu::GetCommandString(v13, (const WCHAR *)v10, 4u, 0LL, v28, 0x41u);
  else
    CommandString = ((__int64 (__fastcall *)(CDefFolderMenu *, _QWORD, __int64))v17)(v13, v10, 4LL);
  v19 = CommandString;
  if ( CommandString < 0 )
    goto LABEL_23;
  v20 = 64LL;
  v21 = pwszDst;
  do
  {
    if ( v20 == -2147483582 )
      break;
    v22 = *(_WORD *)&v21[v28 - pwszDst];
    if ( !v22 )
      break;
    *(_WORD *)v21 = v22;
    v21 += 2;
    --v20;
  }
  while ( v20 );
  v23 = v21 - 2;
  if ( v20 )
    v23 = v21;
  v19 = v20 == 0 ? 0x8007007A : 0;
  *(_WORD *)v23 = 0;
  if ( !v20 )
  {
LABEL_23:
    if ( v19 != -2147024774 )
    {
      v25 = *(_QWORD *)v13;
      pszSrc[0] = 0;
      v19 = (*(__int64 (__fastcall **)(CDefFolderMenu *, __int64, _QWORD, _QWORD, CHAR *, int))(v25 + 40))(
              v13,
              v15,
              0LL,
              0LL,
              pszSrc,
              65);
      if ( v19 >= 0 )
        SHAnsiToUnicode(pszSrc, (PWSTR)pwszDst, 64);
    }
  }
  return (unsigned int)v19;
}
