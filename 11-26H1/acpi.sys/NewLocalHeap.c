/*
 * XREFs of NewLocalHeap
 * Callers:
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

__int64 __fastcall NewLocalHeap(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rbx
  unsigned int v5; // esi

  v2 = ExAllocateFromNPagedLookasideList(&AMLIContextLookAsideList);
  *a1 = v2;
  v3 = v2;
  if ( v2 )
  {
    v4 = (unsigned int)gdwCtxtBlkSize;
    v5 = 0;
    memset(v2, 0, (unsigned int)gdwCtxtBlkSize);
    *(_DWORD *)v3 = 1346454856;
    v3[1] = (char *)v3 + v4;
    v3[4] = v3 + 7;
    v3[6] = v3 + 5;
    v3[5] = v3 + 5;
  }
  else
  {
    v5 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(0LL, -1073741670);
    PrintDebugMessage(0x6Fu, 0LL, 0LL, 0LL, 0LL);
  }
  return v5;
}
