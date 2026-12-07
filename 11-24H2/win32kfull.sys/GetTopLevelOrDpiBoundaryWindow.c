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

const struct tagWND *__fastcall GetTopLevelOrDpiBoundaryWindow(const struct tagWND *a1, int a2)
{
  const struct tagWND *v2; // rbx
  __int64 DesktopWindow; // rax
  __int64 v5; // rdx

  v2 = a1;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96) + 120LL) )
  {
    while ( v2 )
    {
      if ( *((_QWORD *)v2 + 13) )
      {
        DesktopWindow = GetDesktopWindow((__int64)v2);
        if ( v5 == DesktopWindow )
        {
          break;
        }
      }
      if ( IsChildWindowDpiBoundary(v2) )
      {
        break;
      }
      v2 = (const struct tagWND *)*((_QWORD *)v2 + 13);
    }
  }
  else
  {
    while ( v2 && !IsTopLevelWindow((__int64)v2) )
    {
      v2 = (const struct tagWND *)*((_QWORD *)v2 + 13);
    }
  }
  return v2;
}
