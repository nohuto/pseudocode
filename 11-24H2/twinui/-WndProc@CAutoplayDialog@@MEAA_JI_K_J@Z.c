/*
 * XREFs of ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x180171220
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800CCE40 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x18016C350 (-WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180171BB8 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180171E10 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180171F50 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 */

LRESULT __fastcall CAutoplayDialog::WndProc(CAutoplayDialog *this, __int64 a2, WPARAM a3, unsigned __int16 *a4)
{
  __int64 v4; // rbx

  v4 = 0LL;
  switch ( (_DWORD)a2 )
  {
    case 0x111:
      if ( (_WORD)a3 == 2 )
        return CAutoplayDialog::HandleCancel(this, WORD1(a3));
      break;
    case 0x401:
      return CAutoplayDialog::_OnNewContentType(this, (unsigned int)a4);
    case 0x402:
      return CAutoplayDialog::_OnSniffComplete(this, (unsigned int)a4);
    case 0x403:
      v4 = CAutoplayDialog::_OnInterfaceArrival(this, a4);
      CoTaskMemFree(a4);
      break;
    default:
      return CAutoPlayHandlerChooser::WndProc(this, a2, a3, (LPARAM)a4);
  }
  return v4;
}
