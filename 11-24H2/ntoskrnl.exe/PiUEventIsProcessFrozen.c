/*
 * XREFs of PiUEventIsProcessFrozen
 * Callers:
 *     PiUEventIsClientStuck
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 */

bool __fastcall PiUEventIsProcessFrozen(void *a1)
{
  bool v1; // bl
  PEPROCESS Process; // [rsp+38h] [rbp+10h] BYREF

  Process = 0LL;
  v1 = 0;
  if ( PsLookupProcessByProcessId(a1, &Process) >= 0 )
  {
    v1 = Process->FreezeCount + ((*(_DWORD *)&Process->0 >> 3) & 1) != 0;
  }
  if ( Process )
  {
    ObfDereferenceObjectWithTag(Process, 'tlfD');
  }
  return v1;
}
