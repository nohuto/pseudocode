/*
 * XREFs of EtwTraceEndDelegatedInputWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cpttttttpppqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceEndDelegatedInputWorker(char a1, char a2)
{
  char CallbackCount; // al
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // [rsp+28h] [rbp-70h]
  int v8; // [rsp+30h] [rbp-68h]
  int v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+70h] [rbp-28h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount();
    McTemplateK0cpttttttpppqqq_EtwWriteTransfer(
      v5,
      &EndDelegatedInputWorker,
      v6,
      CallbackCount,
      a1,
      v7,
      v8,
      0,
      0,
      0,
      0,
      0,
      v9,
      v10,
      v11,
      0,
      a2);
  }
}
