/*
 * XREFs of PspGetJobSilo
 * Callers:
 *     CmpGetRegistryNamespaceRootForSilo
 *     NtQueryInformationJobObject
 *     PsGetJobSilo
 *     PsGetParentSilo
 *     PsGetProcessSilo
 *     PsIsProcessInSilo
 * Callees:
 *     <none>
 */

__int64 __fastcall PspGetJobSilo(__int64 a1)
{
  for ( ; a1; a1 = *(_QWORD *)(a1 + 1304) )
  {
    if ( (*(_DWORD *)(a1 + 1552) & 0x40000000) != 0 )
    {
      break;
    }
  }
  return a1;
}
