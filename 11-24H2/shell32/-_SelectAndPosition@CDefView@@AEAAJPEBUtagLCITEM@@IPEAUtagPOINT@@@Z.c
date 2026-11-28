/*
 * XREFs of ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801E2180
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A5C40 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1802E8710 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x1802E8810 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x1802F0600 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1800A0448 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x18013F10C (-_ViewWindowSetFocus@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1802ECF7C (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1802EFB8C (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     ?_SetItemPosition@CDefView@@AEAAXAEBUtagLCITEM@@HH@Z @ 0x1802F1258 (-_SetItemPosition@CDefView@@AEAAXAEBUtagLCITEM@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_SelectAndPosition(
        CDefView *this,
        const struct tagLCITEM *a2,
        int a3,
        struct tagPOINT *a4)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ecx
  LONG y; // r9d
  LONG x; // r8d
  unsigned int v15; // r14d
  unsigned int v16; // r14d
  int FolderFlags; // eax
  HWND Focus; // rax
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  int v21; // [rsp+38h] [rbp-38h]
  int v22; // [rsp+3Ch] [rbp-34h]
  int v23; // [rsp+40h] [rbp-30h] BYREF
  int v24[4]; // [rsp+48h] [rbp-28h] BYREF
  int v25; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  v6 = *((_QWORD *)this + 162);
  if ( !v6 )
    return (unsigned int)-2147467259;
  if ( a2 )
  {
    *(_OWORD *)v24 = *(_OWORD *)a2;
    if ( a4 )
    {
      if ( (a3 & 0x20) != 0 )
        (*(void (__fastcall **)(__int64, _QWORD, struct tagPOINT *, __int64, struct tagPOINT *))(*(_QWORD *)v6 + 112LL))(
          v6,
          0LL,
          a4,
          2LL,
          a4);
      v9 = *((_QWORD *)this + 162);
      v23 = 0;
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v9 + 232LL))(v9, 0LL, &v23);
      if ( (a3 & 0x20000000) == 0
        && (unsigned int)CDefView::_IsInsertMarkView((struct IViewSettings **)this)
        && (unsigned int)v23 > 1
        && v24[2] != -1 )
      {
        v10 = *((_QWORD *)this + 162);
        v21 = -1;
        v22 = 0;
        v20 = 0LL;
        (*(void (__fastcall **)(__int64, struct tagPOINT *, __int64 *))(*(_QWORD *)v10 + 136LL))(v10, a4, &v20);
        if ( v21 != v24[2] && v21 >= 0 && v21 <= v23 )
        {
          v25 = 0;
          v11 = CDefView::_MoveItems(this, v21, &v24[2], 1, &v25);
          v12 = v24[2];
          if ( v11 >= 0 )
            v12 = v25;
          v24[2] = v12;
        }
        SafeRelease<IViewSettings>(&v20);
      }
      y = a4->y;
      x = a4->x;
    }
    else
    {
      if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
        goto LABEL_25;
      y = *((_DWORD *)this + 195);
      x = *((_DWORD *)this + 194);
    }
    CDefView::_SetItemPosition(this, (const struct tagLCITEM *)v24, x, y);
LABEL_25:
    if ( a3 >= 0 )
    {
      v15 = a3 & 1 | 2;
      if ( (a3 & 0x10) == 0 )
        v15 = a3 & 1;
      if ( (a3 & 4) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 0LL);
      (*(void (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)this + 162) + 168LL))(
        *((_QWORD *)this + 162),
        v24,
        (a3 & 0x10) != 0 ? 3 : 1,
        v15);
    }
    v16 = 8;
    if ( (a3 & 8) != 0 )
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 162) + 192LL))(*((_QWORD *)this + 162), v24);
    if ( (a3 & 0x40000010) == 0x10 )
      CDefView::_ViewWindowSetFocus(this);
    if ( (a3 & 0x40) != 0 )
      (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 162) + 168LL))(
        *((_QWORD *)this + 162),
        v24,
        4LL);
    if ( (a3 & 0x401) == 0x401 )
      (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 162) + 168LL))(
        *((_QWORD *)this + 162),
        v24,
        32LL);
    FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173));
    if ( (FolderFlags & 0x4040000) != 0 || (FolderFlags & 0x8000000) != 0 && (a3 & 1) == 0 )
    {
      if ( (a3 & 0x100) == 0 )
      {
        v16 = 0;
        if ( (FolderFlags & 0x4000000) != 0 && (a3 & 0x200) != 0 )
          v16 = 16;
      }
      (*(void (__fastcall **)(_QWORD, int *, __int64, _QWORD))(**((_QWORD **)this + 162) + 168LL))(
        *((_QWORD *)this + 162),
        v24,
        24LL,
        v16);
    }
    if ( (a3 & 3) == 3 )
    {
      if ( *((_QWORD *)this + 91) )
      {
        Focus = GetFocus();
        if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 91), Focus) )
          CDefView::_ViewWindowSetFocus(this);
      }
      (*(void (__fastcall **)(_QWORD, int *, _QWORD))(**((_QWORD **)this + 162) + 184LL))(
        *((_QWORD *)this + 162),
        v24,
        0LL);
    }
    goto LABEL_51;
  }
  if ( a3 == 4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 248LL))(v6);
  else
    v5 = -2147024809;
LABEL_51:
  *((_DWORD *)this + 222) &= ~0x40000000u;
  return v5;
}
