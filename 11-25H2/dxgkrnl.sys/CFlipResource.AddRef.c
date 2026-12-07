/*
 * XREFs of ?AddRef@CFlipResource@@QEAAKXZ
 * Callers:
 *     ??0CFlipResourceState@@IEAA@PEAVCFlipResource@@@Z
 *     ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 * Callees:
 *     Feature_562023738__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipResource::AddRef(CFlipResource *this)
{
  __int64 result; // rax

  if ( (unsigned int)Feature_562023738__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
  }
  result = (unsigned int)(*((_DWORD *)this + 6) + 1);
  *((_DWORD *)this + 6) = result;
  return result;
}
