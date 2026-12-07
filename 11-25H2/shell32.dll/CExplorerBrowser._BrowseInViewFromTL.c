/*
 * XREFs of ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 *     ?LoadHistoryPosition@CExplorerBrowser@@UEAAJPEAGK@Z
 *     ?SetPositionCookie@CExplorerBrowser@@UEAAJK@Z
 * Callees:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExplorerBrowser::_BrowseInViewFromTL(
        LPVOID *this,
        unsigned int a2,
        struct IStream *a3,
        struct IBindCtx *a4)
{
  int updated; // ebx
  LPVOID v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 *v13; // [rsp+30h] [rbp-38h] BYREF

  updated = -2147418113;
  if ( this[37] )
  {
    updated = CExplorerBrowser::_UpdateTravelLog(this, 1u, 0);
    if ( updated >= 0 )
    {
      v9 = this[37];
      v13 = 0LL;
      updated = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 **))(*(_QWORD *)v9 + 120LL))(
                  v9,
                  0LL,
                  &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                  &v13);
      if ( updated >= 0 )
      {
        v10 = *v13;
        if ( a3 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64 *, struct IStream *, struct IBindCtx *))(v10 + 32))(v13, a3, a4);
        }
        else
        {
          v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v10 + 48))(v13, a2);
        }
        updated = v11;
        (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
        if ( updated >= 0 )
        {
          CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)this);
        }
      }
    }
  }
  return (unsigned int)updated;
}
