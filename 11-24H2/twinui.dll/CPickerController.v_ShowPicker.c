/*
 * XREFs of ?v_ShowPicker@CPickerController@@MEAAJXZ
 * Callers:
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::v_ShowPicker(CPickerController *this)
{
  __int64 v3; // [rsp+20h] [rbp-48h]
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  *((_BYTE *)this + 392) = 1;
  memset(&Msg, 0, sizeof(Msg));
  do
  {
    LODWORD(v3) = 1;
    if ( (unsigned int)PeekMessageExW((__int64)&Msg, 0LL, 0LL, 0LL, v3) )
    {
      if ( Msg.message == 18 )
      {
        *((_BYTE *)this + 392) = 0;
      }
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
