/*
 * XREFs of ?v_OnCompleted@CPickerClosingOperation@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CPickerClosingOperation::v_OnCompleted(HANDLE *this, __int64 a2, __int64 a3)
{
  BOOL v4; // eax
  unsigned int v5; // ecx
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_FileOpenPickerUI_Closing_Stop,
      a3,
      1u,
      &v7);
  }
  v4 = SetEvent(this[6]);
  v5 = 0;
  if ( !v4 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v5;
}
