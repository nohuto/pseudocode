/*
 * XREFs of SHHelpShortcuts_RunDLL_Common @ 0x180260B7C
 * Callers:
 *     ?SHHelpShortcuts_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x180260AC0 (-SHHelpShortcuts_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z.c)
 *     ?SHHelpShortcuts_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x180260B70 (-SHHelpShortcuts_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 * Callees:
 *     SHInvokePrinterCommandW @ 0x1802608C0 (SHInvokePrinterCommandW.c)
 */

void __fastcall SHHelpShortcuts_RunDLL_Common(HWND hwnd, __int64 a2, const WCHAR *a3)
{
  __int64 v5; // rcx

  if ( CompareStringOrdinal(a3, -1, L"AddPrinter", -1, 0) == 2 )
  {
    SHInvokePrinterCommandW(hwnd, 0, L"WinUtils_NewObject", 0LL, 1);
    return;
  }
  if ( CompareStringOrdinal(a3, -1, L"PrintersFolder", -1, 0) == 2 )
  {
    v5 = 4LL;
LABEL_7:
    InvokeFolderPidl(v5, 1LL);
    return;
  }
  if ( CompareStringOrdinal(a3, -1, L"FontsFolder", -1, 0) == 2 )
  {
    v5 = 20LL;
    goto LABEL_7;
  }
  if ( CompareStringOrdinal(a3, -1, L"Connect", -1, 0) == 2 )
  {
    SHNetConnectionDialog(hwnd, 0LL);
  }
  else
  {
    if ( CompareStringOrdinal(a3, -1, L"Disconnect", -1, 0) != 2 )
      return;
    WNetDisconnectDialog(hwnd, 1u);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
}
