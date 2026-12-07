/*
 * XREFs of EtwTraceConvertTimeOutToBlocking
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0c_EtwWriteTransfer
 */

void __fastcall EtwTraceConvertTimeOutToBlocking(__int64 a1)
{
  char CallbackCount; // al
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount(a1);
    McTemplateK0c_EtwWriteTransfer(v3, v2, v4, CallbackCount);
  }
}
