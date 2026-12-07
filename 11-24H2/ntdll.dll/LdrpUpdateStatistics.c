/*
 * XREFs of LdrpUpdateStatistics
 * Callers:
 *     LdrpDrainWorkQueue
 *     LdrpWorkCallback
 *     TppWorkpExecuteCallback
 * Callees:
 *     <none>
 */

struct _TEB *LdrpUpdateStatistics()
{
  struct _TEB *result; // rax

  if ( LdrpStatistics < (unsigned int)LdrpWorkInProgress )
  {
    LdrpStatistics = LdrpWorkInProgress;
  }
  result = NtCurrentTeb();
  if ( (result->SameTebFlags & 0x2000) != 0 )
  {
    ++dword_1801D7674;
  }
  else
  {
    ++dword_1801D7678;
  }
  return result;
}
