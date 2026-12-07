/*
 * XREFs of RtlPcToFileHeader
 * Callers:
 *     EtwpLocateDbgIdForRegEntry
 *     EtwTimLogControlProtectionKernelModeReturnMismatch
 *     IoCreateDriver
 *     MiIssueDllInitializeCall
 *     MiUnloadApproved
 *     RtlGuardCheckLongJumpTarget
 *     sub_140BFA610
 *     VslpRecordBootRanges
 * Callees:
 *     RtlpxLookupFunctionTable
 */

PVOID RtlPcToFileHeader(PVOID PcValue, PVOID *BaseOfImage)
{
  PVOID result; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v4 = 0LL;
  if ( (unsigned __int64)PcValue < *((_QWORD *)&xmmword_141200030 + 1)
    || (unsigned __int64)PcValue >= *((_QWORD *)&xmmword_141200030 + 1)
                                  + (unsigned __int64)(unsigned int)qword_141200040 )
  {
    RtlpxLookupFunctionTable(PcValue, &v4);
  }
  else
  {
    v4 = xmmword_141200030;
  }
  result = (PVOID)*((_QWORD *)&v4 + 1);
  *BaseOfImage = (PVOID)*((_QWORD *)&v4 + 1);
  return result;
}
