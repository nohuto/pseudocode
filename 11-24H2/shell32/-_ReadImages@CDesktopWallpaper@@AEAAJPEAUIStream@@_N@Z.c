/*
 * XREFs of ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180501404
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804FDB20 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804FF7F0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x1804FFBE8 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z @ 0x180501300 (-_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z.c)
 *     ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z @ 0x180503640 (-s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopWallpaper::_ReadImages(CModifiedState **this, struct IStream *a2, char a3)
{
  int v6; // ebx
  unsigned __int64 v7; // rdi
  struct IShellItemArray *v8; // rcx
  RECT *v9; // rsi
  SIZE_T v11; // rax
  int v12; // r14d
  HRESULT v13; // eax
  int v14; // edi
  char v15; // r14
  unsigned __int16 *v16; // [rsp+20h] [rbp-30h] BYREF
  struct IShellItemArray *v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  int pv; // [rsp+38h] [rbp-18h] BYREF

  pv = 0;
  v6 = IStream_Read(a2, &pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv;
    v8 = 0LL;
    v9 = 0LL;
    v17 = 0LL;
    if ( pv > 0 )
    {
      v6 = CDesktopWallpaper::s_ReadShellItemArrayFromStream(a2, &v17);
      if ( v6 >= 0 )
      {
        LODWORD(v16) = 0;
        v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned __int16 **))v17->lpVtbl->GetCount)(v17, &v16);
        if ( v6 >= 0 )
        {
          if ( (_DWORD)v16 != (_DWORD)v7 )
          {
            v6 = -2147467259;
LABEL_7:
            CZeroInitNew::operator delete(v9);
            return (unsigned int)v6;
          }
          v11 = 16 * v7;
          if ( !is_mul_ok(v7, 0x10uLL) )
            v11 = -1LL;
          v9 = (RECT *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
          if ( !v9 )
          {
            v6 = -2147024882;
            goto LABEL_7;
          }
        }
      }
      v12 = 0;
      if ( v6 < 0 )
        goto LABEL_7;
      while ( v12 < (int)v7 )
      {
        v13 = CDesktopWallpaper::_Read(a2, &v9[v12++]);
        v6 = v13;
        if ( v13 < 0 )
          goto LABEL_7;
      }
      v8 = v17;
    }
    if ( a3 )
    {
      if ( (_DWORD)v7 )
      {
        v14 = v7 - 1;
        v15 = 0;
        if ( v14 >= 0 )
        {
          while ( 1 )
          {
            v18 = 0LL;
            v16 = 0LL;
            v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v8->lpVtbl->GetItemAt)(
                   v8,
                   (unsigned int)v14,
                   &v18);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v18 + 40LL))(
                     v18,
                     2147844096LL,
                     &v16);
              if ( v6 < 0 )
              {
                v16 = 0LL;
                v6 = 0;
              }
            }
            if ( v14 )
            {
              if ( *((_BYTE *)this + 702) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
              {
                v6 = 1;
              }
              else if ( v16 )
              {
                if ( *v16 )
                {
                  v6 = CModifiedState::SetWallpaper(this[82], &v9[v14], v16);
                  if ( v6 >= 0 )
                    v15 = 1;
                }
              }
            }
            else if ( !v15 )
            {
              v6 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)(this + 4), 0LL, v16);
            }
            CoTaskMemFree(v16);
            SafeRelease<IViewSettings>(&v18);
            if ( --v14 < 0 )
              break;
            v8 = v17;
          }
        }
      }
      else
      {
        v6 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)(this + 4), 0LL, 0LL);
      }
    }
    goto LABEL_7;
  }
  return (unsigned int)v6;
}
