/*
 * XREFs of EtwTraceFocusChange
 * Callers:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 * Callees:
 *     McTemplateK0dq_EtwWriteTransfer
 */

char __fastcall EtwTraceFocusChange(__int64 a1, int a2)
{
  char result; // al
  __int64 v3; // [rsp+20h] [rbp-18h]

  if ( (W32kEtwEnabledKeyword & 0x8000000000002000uLL) != 0 )
  {
    result = byte_1402ACDD8 - 1;
    if ( (unsigned __int8)(byte_1402ACDD8 - 1) > 2u && (qword_1402ACDC0 & 0x8000000000002000uLL) != 0 )
    {
      result = 0;
      if ( (qword_1402ACDC8 & 0x8000000000002000uLL) == qword_1402ACDC8 && (Microsoft_Windows_Win32kEnableBits & 2) != 0 )
      {
        LODWORD(v3) = a2;
        return McTemplateK0dq_EtwWriteTransfer(a1, &FocusEvent, 0x8000000000002000uLL, a1, v3);
      }
    }
  }
  return result;
}
