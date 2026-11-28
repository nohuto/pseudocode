/*
 * XREFs of ConsoleRationalizeAllocationOptionsWithPeb @ 0x18012AE50
 * Callers:
 *     ConsoleInitialize @ 0x1800631B0 (ConsoleInitialize.c)
 * Callees:
 *     <none>
 */

struct _PEB *ConsoleRationalizeAllocationOptionsWithPeb()
{
  struct _PEB *result; // rax
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx

  result = NtCurrentPeb();
  ProcessParameters = result->ProcessParameters;
  if ( !dword_1803AFA38 )
  {
    result = (struct _PEB *)ProcessParameters->ConsoleHandle;
    if ( !result )
      goto LABEL_8;
    if ( result == (struct _PEB *)-3LL )
    {
      dword_1803AFA38 = 2;
      goto LABEL_9;
    }
    if ( result == (struct _PEB *)-2LL )
    {
LABEL_8:
      dword_1803AFA38 = 1;
    }
    else if ( result == (struct _PEB *)-1LL )
    {
      dword_1803AFA38 = -1;
    }
  }
LABEL_9:
  if ( !dword_1803AFA3C && (ProcessParameters->WindowFlags & 1) != 0 )
  {
    dword_1803AFA3C = 1;
    result = (struct _PEB *)LOWORD(ProcessParameters->ShowWindowFlags);
    word_1803AFA40 = ProcessParameters->ShowWindowFlags;
  }
  return result;
}
