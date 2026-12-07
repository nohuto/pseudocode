/*
 * XREFs of EtwTraceFlipManagerStartCompleteToken
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qxtttttt_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceFlipManagerStartCompleteToken(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0qxtttttt_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4, a5, a6, a7, a8);
  }
  return result;
}
