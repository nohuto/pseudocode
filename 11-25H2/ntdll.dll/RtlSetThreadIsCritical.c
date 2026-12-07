/*
 * XREFs of RtlSetThreadIsCritical
 * Callers:
 *     <none>
 * Callees:
 *     NtSetInformationThread
 *     ZwQueryInformationThread
 */

NTSTATUS RtlSetThreadIsCritical(BOOLEAN NewValue, PBOOLEAN OldValue, BOOLEAN CheckFlag)
{
  int v4; // edi
  NTSTATUS result; // eax
  int ThreadInformation; // [rsp+50h] [rbp+18h] BYREF

  ThreadInformation = 0;
  v4 = NewValue;
  if ( OldValue )
  {
    *OldValue = 0;
  }
  if ( CheckFlag && (NtCurrentTeb()->ProcessEnvironmentBlock->NtGlobalFlag & 0x100000) == 0 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !OldValue )
  {
LABEL_10:
    ThreadInformation = v4;
    return NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadBreakOnTermination, &ThreadInformation, 4u);
  }
  result = ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadBreakOnTermination, &ThreadInformation, 4u, 0LL);
  if ( result >= 0 )
  {
    *OldValue = ThreadInformation;
    goto LABEL_10;
  }
  return result;
}
