/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z @ 0x18008D6E4
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1802AB130 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x18008D730 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 */

CRPCTimeout *__fastcall CRPCTimeout::CRPCTimeout(_QWORD *Parameter, DWORD DueTime)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[2] = 0LL;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  *((_DWORD *)Parameter + 2) = -2147467259;
  CBaseRPCTimeout::Arm(Parameter, DueTime);
  return (CRPCTimeout *)Parameter;
}
