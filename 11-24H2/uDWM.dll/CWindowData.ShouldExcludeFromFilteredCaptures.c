/*
 * XREFs of ?ShouldExcludeFromFilteredCaptures@CWindowData@@QEBA_NXZ
 * Callers:
 *     ?_AddWindowToFilteredCapture@CCaptureManager@@AEAAJPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@$$QEAUCAPTURE_FILTERED_WINDOW@1@PEAVCWindowData@@@Z
 *     ?OnWindowVisibilityUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?IsWindowOffscreen@CTopLevelWindow@@QEAA_NXZ
 */

char __fastcall CWindowData::ShouldExcludeFromFilteredCaptures(CTopLevelWindow **this)
{
  CWindowData *v1; // rdx
  CTopLevelWindow *v2; // rcx
  char v3; // r8

  v1 = (CWindowData *)this;
  if ( ((_BYTE)this[92] & 1) == 0 )
  {
    return 1;
  }
  if ( (*((_BYTE *)this + 740) & 1) != 0 )
  {
    return 1;
  }
  if ( (*((_BYTE *)this + 739) & 0x40) != 0 )
  {
    return 1;
  }
  if ( (*((_DWORD *)this + 29) & 0x20000000) != 0 )
  {
    return 1;
  }
  v2 = this[55];
  v3 = 0;
  if ( v2 )
  {
    if ( CTopLevelWindow::IsWindowOffscreen(v2) )
    {
      return 1;
    }
  }
  if ( *(CWindowData **)v1 == v1 && *((CWindowData **)v1 + 1) == v1 )
  {
    return 1;
  }
  return v3;
}
