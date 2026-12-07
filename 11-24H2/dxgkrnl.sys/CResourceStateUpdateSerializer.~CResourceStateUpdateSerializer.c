/*
 * XREFs of ??1CResourceStateUpdateSerializer@@QEAA@XZ
 * Callers:
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 * Callees:
 *     <none>
 */

void __fastcall CResourceStateUpdateSerializer::~CResourceStateUpdateSerializer(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
