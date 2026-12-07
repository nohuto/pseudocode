/*
 * XREFs of _SelectPalette
 * Callers:
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callees:
 *     ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 *     _IsChild
 *     GetNonChildAncestor
 *     GetThreadDesktopWindow
 *     SetOrClrWF
 *     WindowFromCacheDC
 */

__int64 __fastcall SelectPalette(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // rax
  struct tagWND *v9; // rsi
  __int64 v10; // rdx
  struct tagWND *NonChildAncestor; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx

  v5 = 1;
  if ( !a3
    && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 7004LL) & 1) != 0
    && a2 != GreGetStockObject(15LL) )
  {
    v8 = WindowFromCacheDC(a1, v7);
    v9 = (struct tagWND *)v8;
    if ( v8 )
    {
      NonChildAncestor = (struct tagWND *)GetNonChildAncestor(v8);
      v12 = *((_QWORD *)NonChildAncestor + 5);
      if ( (*(_BYTE *)(v12 + 18) & 0x20) == 0 )
      {
        if ( NonChildAncestor != (struct tagWND *)GetThreadDesktopWindow(0LL, v10) )
        {
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)NonChildAncestor + 2) + 536LL), 0x800u);
        }
        SetOrClrWF(1, NonChildAncestor, 0x220u, 1);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v12, v10) + 20064) )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13) + 20064) + 144LL);
      }
      else
      {
        v15 = 0LL;
      }
      v16 = *(_QWORD *)(*((_QWORD *)NonChildAncestor + 3) + 8LL);
      if ( NonChildAncestor != *(struct tagWND **)(v16 + 24)
        && NonChildAncestor != *(struct tagWND **)(v16 + 168)
        && v15
        && ((struct tagWND *)v15 == v9
         || (unsigned int)IsChild(v15, (__int64)v9)
         || (unsigned int)IsTopmostRealApp(v9, v17))
        && *(char *)(*((_QWORD *)v9 + 5) + 24LL) >= 0 )
      {
        v5 = 0;
      }
    }
  }
  return GreSelectPalette(a1, a2, v5);
}
