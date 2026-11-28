/*
 * XREFs of ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18050C6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801CAC24 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1801E8964 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1805104DC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_ReadHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1805109C4 (-_ReadHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180510A64 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180510CAC (-_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180510DF0 (-_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180510EA8 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopWallpaper::Load(CFileSource ***this, struct IStream *a2)
{
  int Header; // ebx
  struct IStreamVtbl *lpVtbl; // rax
  CFileSource **v6; // rbx
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  Header = -2147467261;
  if ( a2 )
  {
    Header = CDesktopWallpaper::_ReadHeader((CDesktopWallpaper *)this, a2);
    if ( Header >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v8 = 0LL;
      Header = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))lpVtbl->Seek)(a2, 0LL, 1LL, &v8);
      if ( Header >= 0 )
      {
        Header = CDesktopWallpaper::_ReadOptions((CDesktopWallpaper *)(this - 3), a2, 0);
        if ( Header >= 0 )
        {
          Header = CDesktopWallpaper::_ReadMonitors((CDesktopWallpaper *)(this - 3), a2, 0);
          if ( Header >= 0 )
          {
            Header = CDesktopWallpaper::_ReadImages((CDesktopWallpaper *)(this - 3), a2, 0);
            if ( Header >= 0 )
            {
              Header = CDesktopWallpaper::_ReadSlideshow((CDesktopWallpaper *)(this - 3), a2, 0);
              if ( Header >= 0 )
              {
                Header = -2147467261;
                if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 3)) )
                {
                  v6 = this[91];
                  CModifiedState::Reset(v6);
                  *(_DWORD *)v6 |= 0x8000u;
                  Header = ((__int64 (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Seek)(
                             a2,
                             (unsigned int)v8,
                             0LL,
                             0LL);
                  if ( Header >= 0 )
                  {
                    Header = CDesktopWallpaper::_ReadOptions((CDesktopWallpaper *)(this - 3), a2, 1);
                    if ( Header >= 0 )
                    {
                      Header = CDesktopWallpaper::_ReadMonitors((CDesktopWallpaper *)(this - 3), a2, 1);
                      if ( Header >= 0 )
                      {
                        Header = CDesktopWallpaper::_ReadImages((CDesktopWallpaper *)(this - 3), a2, 1);
                        if ( Header >= 0 )
                        {
                          Header = CDesktopWallpaper::_ReadSlideshow((CDesktopWallpaper *)(this - 3), a2, 1);
                          if ( Header >= 0 )
                            Header = CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)(this - 3));
                        }
                      }
                    }
                  }
                  *(_DWORD *)this[91] &= ~0x8000u;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Header;
}
