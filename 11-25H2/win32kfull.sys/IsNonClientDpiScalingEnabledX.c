/*
 * XREFs of ?IsNonClientDpiScalingEnabledX@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     NtUserIsNonClientDpiScalingEnabled
 *     xxxTrackPopupMenuEx
 * Callees:
 *     _IsTopLevelWindow
 */

bool __fastcall IsNonClientDpiScalingEnabledX(struct tagWND *a1)
{
  bool v1; // r9

  v1 = 0;
  if ( (*((_DWORD *)a1 + 95) & 0x80000) != 0 )
  {
    return IsTopLevelWindow((__int64)a1);
  }
  return v1;
}
