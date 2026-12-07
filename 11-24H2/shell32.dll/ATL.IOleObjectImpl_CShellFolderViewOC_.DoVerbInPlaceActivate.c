/*
 * XREFs of ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 * Callees:
 *     ?FireViewChange@CComControlBase@ATL@@QEAAJXZ
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z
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
  {
    v3 = 64LL;
  }
  v4 = ATL::CComControlBase::InPlaceActivate((ATL::CComControlBase *)v3, -5, a3);
  v5 = 0;
  if ( v4 < 0 )
  {
    v5 = v4;
  }
  if ( v5 >= 0 )
  {
    ATL::CComControlBase::FireViewChange((ATL::CComControlBase *)v3);
  }
  return (unsigned int)v5;
}
