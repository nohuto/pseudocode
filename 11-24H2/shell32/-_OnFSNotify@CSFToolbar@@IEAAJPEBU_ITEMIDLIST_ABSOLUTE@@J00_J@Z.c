/*
 * XREFs of ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574784
 * Callers:
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574270 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002178C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHChangeMenuWasSentByMe @ 0x180536930 (SHChangeMenuWasSentByMe.c)
 *     ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x18057284C (-TBHasImage@@YAHPEAUHWND__@@H@Z.c)
 *     ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18057420C (-_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18057558C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x1805755D8 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180575748 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::_OnFSNotify(
        CSFToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl2)
{
  unsigned int v6; // esi
  ITEMIDLIST *v7; // rcx
  int v8; // ebp
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  const struct _ITEMIDLIST_RELATIVE *v17; // rcx
  __int64 v18; // rcx
  const struct _ITEMIDLIST_RELATIVE *v19; // rcx
  __int64 v20; // rcx
  LPITEMIDLIST ID; // rbp
  LPITEMIDLIST v22; // r14
  BOOL IsChildID; // ebx
  BOOL v24; // ecx
  __int64 v25; // rax
  int updated; // ebx
  LPITEMIDLIST v27; // rax
  HWND v28; // rcx

  v6 = 0;
  v7 = (ITEMIDLIST *)*((_QWORD *)this + 26);
  v8 = 0;
  if ( !v7 && a3 != 4096 || !*((_QWORD *)this + 35) )
    return (unsigned int)-2147467259;
  if ( a3 <= 256 )
  {
    if ( a3 == 256 )
      goto LABEL_18;
    v10 = a3 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 2;
        if ( !v12 )
          goto LABEL_15;
        v13 = v12 - 4;
        if ( v13 )
        {
          v14 = v13 - 8;
          if ( !v14 )
            goto LABEL_15;
          v15 = v14 - 16;
          if ( v15 )
          {
            v16 = v15 - 32;
            if ( v16 )
            {
              if ( v16 == 64 )
              {
LABEL_15:
                v17 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(v7, (LPCITEMIDLIST)a4);
                if ( !v17 || !(unsigned int)ILIsChild(v17) )
                  return v6;
                (*(void (__fastcall **)(CSFToolbar *, __int64, _QWORD))(*(_QWORD *)this + 224LL))(this, v18, 0LL);
LABEL_21:
                CSFToolbar::_RememberOrder(this);
                v8 = 1;
LABEL_53:
                if ( !v8 )
                  return v6;
                goto LABEL_59;
              }
              return (unsigned int)-2147467259;
            }
          }
          goto LABEL_55;
        }
      }
LABEL_18:
      v19 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(v7, (LPCITEMIDLIST)a4);
      if ( !v19 || !(unsigned int)ILIsChild(v19) )
        return v6;
      (*(void (__fastcall **)(CSFToolbar *, __int64, __int64))(*(_QWORD *)this + 216LL))(this, v20, 2LL);
      goto LABEL_21;
    }
    goto LABEL_37;
  }
  if ( a3 != 512 )
  {
    if ( a3 == 1024 || a3 == 4096 )
    {
LABEL_55:
      if ( !ILIsEqual(v7, (LPCITEMIDLIST)a4) )
        return v6;
      (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
      goto LABEL_36;
    }
    if ( a3 != 0x2000 )
    {
      if ( a3 == 0x8000 )
      {
        if ( a4 )
        {
          updated = *(_DWORD *)((char *)a4 + 2);
          IEInvalidateImageList(v7, 4096LL);
          if ( pidl2 )
          {
            updated = SHHandleUpdateImage(pidl2);
            if ( updated == -1 )
              return v6;
          }
          if ( updated == -1 || (unsigned int)TBHasImage(*((HWND *)this + 30), updated) )
          {
            (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)this + 328LL))(
              this,
              (*((_DWORD *)this + 92) >> 27) & 3,
              1LL);
            if ( (*((_DWORD *)this + 92) & 0x4000000) != 0 )
              CSFToolbar::_RefreshIcons(this);
            else
              CSFToolbar::_Refresh(this);
          }
          goto LABEL_59;
        }
        CSFToolbar::_Refresh(this);
        goto LABEL_53;
      }
      if ( a3 != 0x20000 )
      {
        if ( a3 != 0x4000000 )
        {
          if ( a3 == 0x8000000 )
          {
            IEInvalidateImageList(v7, 4096LL);
            CSFToolbar::_Refresh(this);
            return v6;
          }
          return (unsigned int)-2147467259;
        }
        if ( *(_DWORD *)((char *)a4 + 2) != 2 || pidl2 && !ILIsEqual(v7, pidl2) )
          return v6;
        if ( SHChangeMenuWasSentByMe((__int64)this, (__int64)a4) )
          return v6;
        (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 128LL))(this);
        (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
        if ( (*((_BYTE *)this + 368) & 2) == 0 )
          return v6;
LABEL_36:
        (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
        return v6;
      }
LABEL_37:
      ID = ILFindLastID((LPCITEMIDLIST)a4);
      v22 = ILFindLastID(pidl2);
      IsChildID = CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, (const ITEMIDLIST *)a4);
      v24 = CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, pidl2);
      if ( IsChildID )
      {
        v25 = *(_QWORD *)this;
        if ( v24 )
          (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, LPITEMIDLIST))(v25 + 232))(this, ID, v22);
        else
          (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, _QWORD))(v25 + 224))(this, ID, 0LL);
      }
      else
      {
        if ( !v24 )
          return (unsigned int)-2147467259;
        (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST, __int64))(*(_QWORD *)this + 216LL))(this, v22, 2LL);
      }
      CSFToolbar::_RememberOrder(this);
LABEL_59:
      v28 = (HWND)*((_QWORD *)this + 29);
      if ( v28 )
        SendMessageW(v28, 0xC8u, 0LL, 0LL);
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 360LL))(this);
      return v6;
    }
  }
  if ( CSFToolbar::_IsChildID((LPCITEMIDLIST *)this, (const ITEMIDLIST *)a4) )
  {
    v27 = ILFindLastID((LPCITEMIDLIST)a4);
    (*(void (__fastcall **)(CSFToolbar *, LPITEMIDLIST))(*(_QWORD *)this + 240LL))(this, v27);
    goto LABEL_59;
  }
  if ( ILIsEqual(*((LPCITEMIDLIST *)this + 26), (LPCITEMIDLIST)a4) )
  {
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
  return v6;
}
