/*
 * XREFs of _lambda_e8c8c9290f5ab08d9b7ac59885f32756_::_lambda_invoker_cdecl_ @ 0x1804C4260
 * Callers:
 *     <none>
 * Callees:
 *     SetWindowRelaunchProperties @ 0x18014AB80 (SetWindowRelaunchProperties.c)
 */

__int64 __fastcall lambda_e8c8c9290f5ab08d9b7ac59885f32756_::_lambda_invoker_cdecl_(HWND a1, int a2)
{
  if ( a2 == 1 )
    SetWindowRelaunchProperties(
      a1,
      L"Microsoft.Windows.ControlPanel.FolderOptions",
      L"%systemRoot%\\system32\\rundll32.exe %systemRoot%\\system32\\shell32.dll,Options_RunDLL 0",
      L"shell32.dll,-210",
      L"@shell32.dll,-22985",
      0);
  return 0LL;
}
