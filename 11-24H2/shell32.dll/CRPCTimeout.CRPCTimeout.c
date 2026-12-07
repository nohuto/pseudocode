/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z
 */

CRPCTimeout *__fastcall CRPCTimeout::CRPCTimeout(_QWORD *Parameter, DWORD DueTime)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[2] = 0LL;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  *((_DWORD *)Parameter + 2) = -2147467259;
  CBaseRPCTimeout::Arm((HANDLE *)Parameter, DueTime);
  return (CRPCTimeout *)Parameter;
}
