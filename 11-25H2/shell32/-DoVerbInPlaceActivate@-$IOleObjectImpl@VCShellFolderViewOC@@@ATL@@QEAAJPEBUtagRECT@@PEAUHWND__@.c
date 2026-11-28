/*
 * XREFs of ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804E2E4C
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804E2D10 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804E2E9C (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?FireViewChange@CComControlBase@ATL@@QEAAJXZ @ 0x1804E3674 (-FireViewChange@CComControlBase@ATL@@QEAAJXZ.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804E4728 (-InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(
        __int64 a1,
        __int64 a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rdi
  int v4; // eax
  int v5; // ebx

  v3 = a1 - 200;
  if ( !a1 )
    v3 = 64LL;
  v4 = ATL::CComControlBase::InPlaceActivate((ATL::CComControlBase *)v3, -5, a3);
  v5 = 0;
  if ( v4 < 0 )
    v5 = v4;
  if ( v5 >= 0 )
    ATL::CComControlBase::FireViewChange((ATL::CComControlBase *)v3);
  return (unsigned int)v5;
}
