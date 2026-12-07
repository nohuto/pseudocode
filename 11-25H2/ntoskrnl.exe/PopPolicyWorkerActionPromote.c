/*
 * XREFs of PopPolicyWorkerActionPromote
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopGetPolicyWorker
 *     PopIssueActionRequest
 *     PopReleasePolicyLock
 *     PopSetPowerActionState
 */

__int64 PopPolicyWorkerActionPromote()
{
  char v0; // bl
  int v1; // ecx

  PopAcquirePolicyLock();
  qword_140F0C510 = (__int64)KeGetCurrentThread();
  if ( (_BYTE)PopAction )
  {
    v0 = PopAction;
    if ( !byte_140F0C341 )
    {
      if ( (PopAction & 2) == 0 )
      {
        goto LABEL_11;
      }
      PopSetPowerActionState(1);
      v1 = 2;
      goto LABEL_10;
    }
    if ( byte_140F0C341 != 2 )
    {
      goto LABEL_11;
    }
    if ( (int)PopIssueActionRequest(1, dword_140F0C344, (SYSTEM_POWER_STATE)dword_140F0C348, dword_140F0C34C) >= 0 )
    {
      LOBYTE(PopAction) = ~v0 & PopAction;
      goto LABEL_11;
    }
    if ( byte_140F0C341 != 2 )
    {
      v1 = 1;
LABEL_10:
      PopGetPolicyWorker(v1);
    }
  }
LABEL_11:
  qword_140F0C510 = 0LL;
  PopReleasePolicyLock();
  if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return 0LL;
}
