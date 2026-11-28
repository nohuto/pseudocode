/*
 * XREFs of ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F33DC
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180011CE0 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x180133F20 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F257C (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F2630 (-_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F26FC (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F2938 (-_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F2D90 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1802F30B0 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F3200 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1802F3540 (-_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemsFromView(CDefView *this, struct IObjectCollection *a2)
{
  int IDListbyFilterFlags; // ebx
  IUnknown *v5; // rcx
  __int64 v6; // r8
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v9; // [rsp+28h] [rbp-20h] BYREF

  IDListbyFilterFlags = 0;
  if ( (*((_DWORD *)this + 222) & 0x20000000) != 0 )
  {
    if ( *((_QWORD *)this + 79) )
    {
      v5 = (IUnknown *)*((_QWORD *)this + 102);
      v9 = 0LL;
      IDListbyFilterFlags = FindIDListbyFilterFlags(v5, (__int64)a2, 0LL, &v9);
      if ( IDListbyFilterFlags >= 0 )
      {
        pv = 0LL;
        IDListbyFilterFlags = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v9->lpVtbl[2].Release)(
                                v9,
                                0LL,
                                &pv);
        if ( IDListbyFilterFlags >= 0 )
        {
          IDListbyFilterFlags = CDefView::_AddTryHarderForCurrentLibrary(this, a2);
          if ( IDListbyFilterFlags >= 0 )
          {
            IDListbyFilterFlags = CDefView::_AddTryHarderForAllLibraries(this, a2);
            if ( IDListbyFilterFlags >= 0 )
            {
              IDListbyFilterFlags = CDefView::_AddTryHarderForHomeGroup(this, a2);
              if ( IDListbyFilterFlags >= 0 )
              {
                IDListbyFilterFlags = CDefView::_AddTryHarderItemForComputer(this, a2);
                if ( IDListbyFilterFlags >= 0 )
                {
                  IDListbyFilterFlags = CDefView::_AddTryHarderCustom(this, a2);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    IDListbyFilterFlags = CDefView::_AddTryHarderInternetSearch(
                                            (IUnknown **)this,
                                            a2,
                                            (const unsigned __int16 *)pv);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      IDListbyFilterFlags = CDefView::_AddTryHarderPinnedItems(this, a2, (const unsigned __int16 *)pv);
                      if ( IDListbyFilterFlags >= 0 )
                        IDListbyFilterFlags = CDefView::_AddTryHarderFullText(this, a2, v6);
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
      }
    }
  }
  return (unsigned int)IDListbyFilterFlags;
}
