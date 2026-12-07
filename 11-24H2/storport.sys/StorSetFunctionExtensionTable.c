/*
 * XREFs of StorSetFunctionExtensionTable
 * Callers:
 *     RaCreateDriver
 * Callees:
 *     <none>
 */

__int64 (__fastcall *StorSetFunctionExtensionTable())(__int64 a1)
{
  __int64 (__fastcall *result)(__int64); // rax

  LODWORD(StorportExtensionTable) = 1;
  *((_QWORD *)&StorportExtensionTable + 1) = StorExtGetMessageInterruptInformation;
  *(_QWORD *)&xmmword_140176190 = StorExtPutScatterGatherList;
  *((_QWORD *)&xmmword_140176190 + 1) = StorExtBuildScatterGatherList;
  *(_QWORD *)&xmmword_1401761A0 = &StorExtFreePool;
  *((_QWORD *)&xmmword_1401761A0 + 1) = StorExtAllocatePool;
  *(_QWORD *)&xmmword_1401761B0 = StorExtGetSystemAddress;
  *((_QWORD *)&xmmword_1401761B0 + 1) = StorExtAcquireMSISpinLock;
  *(_QWORD *)&xmmword_1401761C0 = StorExtReleaseMSISpinLock;
  *((_QWORD *)&xmmword_1401761C0 + 1) = &StorExtCompleteServiceIrp;
  result = StorExtGetOriginalMdl;
  qword_1401761D0 = (__int64)StorExtGetOriginalMdl;
  return result;
}
