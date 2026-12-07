/*
 * XREFs of NewGlobalHeap
 * Callers:
 *     AMLIInitialize
 *     HeapAlloc
 *     NewNameSpaceObject
 *     NewObjOwner
 *     ParseAcquire
 *     ParseArg
 *     ParseCall
 *     ParseObjName
 *     ParseOpcode
 *     PushAccFieldObj
 *     PushCall
 *     PushScope
 *     PushTerm
 *     ReadObject
 *     WriteField
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     memset
 *     PrintDebugMessage
 */

__int64 __fastcall NewGlobalHeap(_QWORD *a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)gdwGlobalHeapBlkSize, 'HlmA');
  *a1 = Pool2;
  v3 = Pool2;
  if ( Pool2 )
  {
    v5 = (unsigned int)gdwGlobalHeapBlkSize;
    v4 = 0;
    memset(Pool2, 0, (unsigned int)gdwGlobalHeapBlkSize);
    *(_DWORD *)v3 = 1346454856;
    v3[1] = (char *)v3 + v5;
    v3[4] = v3 + 7;
    v3[6] = v3 + 5;
    v3[5] = v3 + 5;
  }
  else
  {
    v4 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(0LL, -1073741670);
    PrintDebugMessage(0x6Eu, 0LL, 0LL, 0LL, 0LL);
  }
  return v4;
}
