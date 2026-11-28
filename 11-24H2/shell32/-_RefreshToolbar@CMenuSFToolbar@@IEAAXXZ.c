/*
 * XREFs of ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18056D334
 * Callers:
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180569F80 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18056B090 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18056B3B0 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18056DB20 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056AD28 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056D5D0 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_RefreshToolbar(HWND *this)
{
  int v2; // r15d
  HWND v3; // rcx
  int WindowRect; // edi
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  int v8; // esi
  unsigned int v9; // ecx
  int v10; // edi
  WPARAM v11; // r14
  HWND v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // ecx
  HWND v17; // rcx
  __int16 v18; // ax
  LPARAM v19[2]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v20; // [rsp+30h] [rbp-50h]
  LPARAM lParam[2]; // [rsp+40h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT v23; // [rsp+60h] [rbp-20h] BYREF

  v2 = SendMessageW(this[30], 0x418u, 0LL, 0LL);
  if ( v2 > 1 )
  {
    v3 = this[30];
    Rect = 0LL;
    *(_OWORD *)lParam = 0LL;
    WindowRect = GetWindowRect(v3, &Rect);
    if ( WindowRect )
    {
      WindowRect = SendMessageW(this[30], 0x41Du, 0LL, (LPARAM)lParam);
      if ( !WindowRect && *((_DWORD *)this + 109) != -1 )
      {
        v5 = SendMessageW(this[30], 0x419u, *((int *)this + 109), 0LL);
        WindowRect = SendMessageW(this[30], 0x41Du, v5, (LPARAM)lParam);
      }
    }
    CMenuSFToolbar::_RemoveChevron((CMenuSFToolbar *)this);
    if ( WindowRect && Rect.bottom - Rect.top > 0 && HIDWORD(lParam[1]) - HIDWORD(lParam[0]) > 0 )
    {
      v6 = (Rect.bottom - Rect.top) / (HIDWORD(lParam[1]) - HIDWORD(lParam[0]));
      v7 = *((_DWORD *)this + 124);
      v8 = v6;
      if ( v6 >= v2 || (v7 & 8) != 0 )
      {
        v9 = v7 & 0xFFFFFFFE;
      }
      else
      {
        v8 = v6 - 1;
        v9 = v7 | 1;
      }
      *((_DWORD *)this + 124) = v9;
      v10 = 0;
      *((_DWORD *)this + 110) = 0;
      v11 = 0LL;
      do
      {
        v12 = this[49];
        *(_OWORD *)v19 = 0LL;
        v20 = 0LL;
        SendMessageW(v12, 0x417u, v11, (LPARAM)v19);
        v13 = v20;
        if ( (_QWORD)v20 )
          v14 = *(_DWORD *)(v20 + 12);
        else
          v14 = 0;
        if ( v10 >= v8 )
        {
          v16 = v19[1] & 0xF3 | 8;
          v15 = v14 | 0x480;
        }
        else
        {
          v15 = v14 & 0xFFFFFB7F;
          v16 = v19[1] & 0xF3 | 4;
          ++*((_DWORD *)this + 110);
        }
        *(_DWORD *)(v13 + 12) = v15;
        if ( v16 != LOBYTE(v19[1]) )
          SendMessageW(this[30], 0x411u, SHIDWORD(v19[0]), v16);
        ++v10;
        ++v11;
      }
      while ( v10 < v2 );
    }
    if ( ((_BYTE)this[62] & 1) != 0 )
      CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)this);
  }
  v17 = this[30];
  v23 = 0LL;
  GetClientRect(v17, &v23);
  v18 = SendMessageW(this[30], 0x456u, 0LL, 0LL);
  SendMessageW(
    this[30],
    0x43Bu,
    0LL,
    (unsigned __int16)(LOWORD(v23.right) - 2 * v18 - LOWORD(v23.left)) | (unsigned __int64)((unsigned __int16)(LOWORD(v23.right) - 2 * v18 - LOWORD(v23.left)) << 16));
}
