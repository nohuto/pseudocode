/*
 * XREFs of ?IsModernAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 * Callees:
 *     <none>
 */

char __fastcall CApplicationManagerUtility::IsModernAppWindow(CApplicationManagerUtility *this, HWND a2)
{
  char v2; // bl
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0;
  if ( (unsigned int)GetWindowBand((__int64)this, (__int64)&v5)
    && ((v5 == 1 || v5 == 8) && v5 != 1 || v5 == 1 && (unsigned int)IsShellManagedWindow((__int64)this)) )
  {
    return 1;
  }
  return v2;
}
