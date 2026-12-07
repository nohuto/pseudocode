/*
 * XREFs of ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 * Callers:
 *     ?GetDpiRectWithSubpixel@@YAXPEBUtagRECT@@PEBMPEBUtagWND@@2PEAM333@Z
 *     ?PhysicalToLogicalDPIPointWithHitTest@@YAHPEAUtagPOINT@@0PEBU_SUBPIXELS@@PEBUtagWND@@@Z
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     LogicalToPhysicalInPlaceRgnWorker
 *     PhysicalToLogicalInPlacePointWithParent
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PhysicalToLogicalInPlaceRgnWorker
 * Callees:
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 */

const struct tagWND *__fastcall GetTopLevelOrDpiBoundaryWindow(const struct tagWND *a1)
{
  __int64 DesktopWindow; // rax
  __int64 v4; // rdx

  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 120LL) )
  {
    while ( a1 )
    {
      if ( *((_QWORD *)a1 + 13) )
      {
        DesktopWindow = GetDesktopWindow((__int64)a1);
        if ( v4 == DesktopWindow )
        {
          break;
        }
      }
      if ( IsChildWindowDpiBoundary(a1) )
      {
        break;
      }
      a1 = (const struct tagWND *)*((_QWORD *)a1 + 13);
    }
  }
  else
  {
    while ( a1 && !IsTopLevelWindow((__int64)a1) )
    {
      a1 = (const struct tagWND *)*((_QWORD *)a1 + 13);
    }
  }
  return a1;
}
