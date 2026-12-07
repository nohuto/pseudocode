/*
 * XREFs of ?Run@CFormatEngine@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError
 *     SHFusionDialogBoxParam
 */

signed int __fastcall CFormatEngine::Run(CFormatEngine *this, HWND a2)
{
  signed int result; // eax

  result = -2147418113;
  if ( *((_QWORD *)this + 106) )
  {
    if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x7000, a2, (DLGPROC)FormatDlgProc, (LPARAM)this) <= 0 )
    {
      return ResultFromKnownLastError();
    }
    else
    {
      return 0;
    }
  }
  return result;
}
