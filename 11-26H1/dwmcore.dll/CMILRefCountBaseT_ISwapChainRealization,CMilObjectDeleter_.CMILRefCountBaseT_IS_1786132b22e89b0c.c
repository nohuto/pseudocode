/*
 * XREFs of ??0?$CMILRefCountBaseT@VISwapChainRealization@@VCMilObjectDeleter@@@@IEAA@XZ
 * Callers:
 *     ??0?$CMILCOMBaseT@VISwapChainRealization@@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 * Callees:
 *     ??0ISwapChainRealization@@QEAA@XZ
 */

__int64 __fastcall CMILRefCountBaseT<ISwapChainRealization,CMilObjectDeleter>::CMILRefCountBaseT<ISwapChainRealization,CMilObjectDeleter>(
        ISwapChainRealization *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  ISwapChainRealization::ISwapChainRealization(a1);
  result = v1;
  *(_DWORD *)(v1 + 24) = 0;
  return result;
}
