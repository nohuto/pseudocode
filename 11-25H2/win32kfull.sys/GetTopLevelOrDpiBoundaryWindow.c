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
  const struct tagWND *v1; // rbx
  __int64 DesktopWindow; // rax
  __int64 v4; // rdx

  v1 = a1;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 120LL) )
  {
    while ( v1 )
    {
      if ( *((_QWORD *)v1 + 13) )
      {
        DesktopWindow = GetDesktopWindow((__int64)v1);
        if ( v4 == DesktopWindow )
        {
          break;
        }
      }
      if ( IsChildWindowDpiBoundary(v1) )
      {
        break;
      }
      v1 = (const struct tagWND *)*((_QWORD *)v1 + 13);
    }
  }
  else
  {
    while ( v1 && !IsTopLevelWindow((__int64)v1) )
    {
      v1 = (const struct tagWND *)*((_QWORD *)v1 + 13);
    }
  }
  return v1;
}
