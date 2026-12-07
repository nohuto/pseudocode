/*
 * XREFs of ?IsIndependentInputWindow@CInputDest@@QEBA_NXZ
 * Callers:
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callees:
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     IsMessageOnlyWindow
 */

char __fastcall CInputDest::IsIndependentInputWindow(CInputDest *this)
{
  char v2; // bl
  struct tagWND *UserWindow; // rax
  bool v5; // cl

  v2 = 0;
  if ( CInputDest::IsCompositionInput(this) )
  {
    UserWindow = CInputDest::GetUserWindow(this);
    if ( UserWindow )
    {
      v5 = (unsigned int)IsMessageOnlyWindow((__int64)UserWindow) != 0;
    }
    else
    {
      v5 = 0;
    }
    if ( v5 )
    {
      return 1;
    }
  }
  return v2;
}
