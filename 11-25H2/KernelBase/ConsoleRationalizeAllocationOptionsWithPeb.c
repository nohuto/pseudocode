/*
 * XREFs of ConsoleRationalizeAllocationOptionsWithPeb @ 0x1800C061C
 * Callers:
 *     ConsoleInitialize @ 0x1800C0060 (ConsoleInitialize.c)
 * Callees:
 *     <none>
 */

struct _PEB *ConsoleRationalizeAllocationOptionsWithPeb()
{
  struct _PEB *result; // rax
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx

  result = NtCurrentPeb();
  ProcessParameters = result->ProcessParameters;
  if ( !dword_1803AEAB8 )
  {
    result = (struct _PEB *)ProcessParameters->ConsoleHandle;
    if ( result && result != (struct _PEB *)-2LL )
    {
      if ( result == (struct _PEB *)-3LL )
      {
        dword_1803AEAB8 = 2;
      }
      else if ( result == (struct _PEB *)-1LL )
      {
        dword_1803AEAB8 = -1;
      }
    }
    else
    {
      dword_1803AEAB8 = 1;
    }
  }
  if ( !dword_1803AEABC && (ProcessParameters->WindowFlags & 1) != 0 )
  {
    dword_1803AEABC = 1;
    result = (struct _PEB *)LOWORD(ProcessParameters->ShowWindowFlags);
    word_1803AEAC0 = ProcessParameters->ShowWindowFlags;
  }
  return result;
}
