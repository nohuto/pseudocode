/*
 * XREFs of EtwTraceWakeMIT
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cd_EtwWriteTransfer
 */

void __fastcall EtwTraceWakeMIT(__int64 a1)
{
  int v1; // ebx
  char CallbackCount; // al
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // [rsp+20h] [rbp-18h]

  v1 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x10000000) != 0 )
  {
    CallbackCount = GetCallbackCount(a1);
    LODWORD(v5) = v1;
    McTemplateK0cd_EtwWriteTransfer(v3, &EtwWakeMIT, v4, CallbackCount, v5);
  }
}
