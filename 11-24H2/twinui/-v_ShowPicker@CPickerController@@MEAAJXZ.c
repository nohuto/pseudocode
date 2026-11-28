/*
 * XREFs of ?v_ShowPicker@CPickerController@@MEAAJXZ @ 0x1802B27C0
 * Callers:
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x1802C0E00 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::v_ShowPicker(CPickerController *this)
{
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  *((_BYTE *)this + 392) = 1;
  memset(&Msg, 0, sizeof(Msg));
  do
  {
    if ( (unsigned int)PeekMessageExW(&Msg, 0LL, 0LL, 0LL, 1) )
    {
      if ( Msg.message == 18 )
        *((_BYTE *)this + 392) = 0;
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    else
    {
      WaitMessageEx();
    }
  }
  while ( *((_BYTE *)this + 392) );
  return 0LL;
}
