/*
 * XREFs of ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180070D60
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x18004DC40 (Pidl_Set.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180071040 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x18007161C (-ValidPathSegment@@YAHPEBG@Z.c)
 *     ILCreate @ 0x180071780 (ILCreate.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800717C4 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::ParseDisplayName(
        CControlPanelCategoryFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  unsigned __int16 *v7; // rsi
  signed int v10; // ebx
  PWSTR v11; // rax
  PWSTR v12; // rdx
  __int64 v13; // rcx
  WCHAR *v14; // rdx
  WCHAR *v15; // rax
  __int64 v16; // rsi
  unsigned int v17; // ebx
  __int64 v18; // rax
  unsigned __int64 v20; // r9
  __int64 v21; // r8
  WCHAR *p_pszSrc; // rcx
  WCHAR *v23; // rax
  void *v25; // [rsp+48h] [rbp-30h] BYREF
  LPITEMIDLIST v26; // [rsp+50h] [rbp-28h] BYREF
  WCHAR pszSrc; // [rsp+58h] [rbp-20h] BYREF

  v7 = a4;
  v10 = -2147024809;
  if ( !a6 || !a4 )
    return (unsigned int)v10;
  *a6 = 0LL;
  pszSrc = 0;
  v11 = StrChrW(a4, 0x5Cu);
  v12 = v11;
  if ( v11 )
  {
    if ( v11 <= v7 )
      return (unsigned int)v10;
    v20 = (int)(v11 - v7);
    if ( v20 > 0x7FFFFFFE )
    {
      pszSrc = 0;
    }
    else
    {
      v21 = 4LL;
      p_pszSrc = &pszSrc;
      do
      {
        if ( !(v21 + v20 - 4) )
          break;
        if ( !*v7 )
          break;
        *p_pszSrc++ = *v7++;
        --v21;
      }
      while ( v21 );
      v23 = p_pszSrc - 1;
      if ( v21 )
        v23 = p_pszSrc;
      *v23 = 0;
    }
    v10 = 0;
    v16 = (unsigned __int64)(v12 + 1) & -(__int64)(v12[1] != 0);
  }
  else
  {
    v13 = 4LL;
    v14 = &pszSrc;
    do
    {
      if ( v13 == -2147483642 )
        break;
      if ( !*v7 )
        break;
      *v14++ = *v7++;
      --v13;
    }
    while ( v13 );
    v15 = v14 - 1;
    v16 = 0LL;
    if ( v13 )
      v15 = v14;
    *v15 = 0;
    v10 = v13 == 0 ? 0x8007007A : 0;
    if ( !v13 )
      goto LABEL_12;
  }
  if ( !(unsigned int)ValidPathSegment(&pszSrc) )
    return (unsigned int)-2147024809;
LABEL_12:
  if ( v10 < 0 )
    return (unsigned int)v10;
  v17 = StrToIntW(&pszSrc);
  switch ( v17 )
  {
    case 4u:
      v17 = 2;
LABEL_15:
      *a6 = 0LL;
      goto LABEL_20;
    case 0xAu:
      v17 = 5;
      goto LABEL_15;
    case 0xBu:
      v17 = 0;
      *a6 = 0LL;
      goto LABEL_20;
  }
  *a6 = 0LL;
  if ( v17 >= 0xC )
    return (unsigned int)-2147024809;
LABEL_20:
  v18 = ILCreate(0xEuLL);
  if ( v18 )
  {
    *(_DWORD *)v18 = 65548;
    *(_DWORD *)(v18 + 4) = 970858884;
    *(_DWORD *)(v18 + 8) = v17;
    *a6 = (struct _ITEMIDLIST_RELATIVE *)v18;
    if ( v16 )
    {
      v25 = 0LL;
      v10 = CControlPanelCategoryFolder::BindToObject(
              this,
              (const struct _ITEMIDLIST_RELATIVE *)v18,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v25);
      if ( v10 < 0 )
        goto LABEL_27;
      v26 = 0LL;
      v10 = (*(__int64 (__fastcall **)(void *, HWND, struct IBindCtx *, __int64, _QWORD, LPITEMIDLIST *, unsigned int *))(*(_QWORD *)v25 + 24LL))(
              v25,
              a2,
              a3,
              v16,
              0LL,
              &v26,
              a7);
      if ( v10 >= 0 )
        v10 = _ILCombineAndFree((LPITEMIDLIST)*a6, v26, a6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( v10 < 0 )
LABEL_27:
        Pidl_Set((volatile __int64 *)a6, 0LL);
    }
    else
    {
      v10 = 0;
      if ( a7 && *a7 && *a6 )
        *a7 &= 0xA0000004;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
