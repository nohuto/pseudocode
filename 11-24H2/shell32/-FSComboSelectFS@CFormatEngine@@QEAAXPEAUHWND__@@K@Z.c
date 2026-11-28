/*
 * XREFs of ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x180262350
 * Callers:
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1802621B8 (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180262830 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFormatEngine::FSComboSelectFS(CFormatEngine *this, HWND a2, unsigned __int16 a3)
{
  int i; // ebx

  for ( i = 0; i < (int)SendMessageW(a2, 0x146u, 0LL, 0LL); ++i )
  {
    if ( (*(_WORD *)(208LL * (int)SendMessageW(a2, 0x150u, i, 0LL) + *((_QWORD *)this + 106)) & a3) != 0 )
    {
      SendMessageW(a2, 0x14Eu, i, 0LL);
      return;
    }
  }
}
