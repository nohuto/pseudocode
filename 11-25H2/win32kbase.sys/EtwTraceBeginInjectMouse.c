/*
 * XREFs of EtwTraceBeginInjectMouse
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cddd_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginInjectMouse(__int64 a1, char a2, char a3)
{
  char v5; // si
  char CallbackCount; // al
  __int64 v7; // rcx
  __int64 v8; // r8

  v5 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount(a1);
    McTemplateK0cddd_EtwWriteTransfer(v7, &BeginInjectMouse, v8, CallbackCount, v5, a2, a3);
  }
}
