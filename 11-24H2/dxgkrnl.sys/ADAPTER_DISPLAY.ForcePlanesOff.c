/*
 * XREFs of ?ForcePlanesOff@ADAPTER_DISPLAY@@QEAAXI@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 */

void __fastcall ADAPTER_DISPLAY::ForcePlanesOff(DXGADAPTER **this)
{
  __int64 v1; // r8
  ADAPTER_DISPLAY *v2; // r9
  unsigned int v3; // r10d
  char v4; // r8

  if ( *((_QWORD *)this[2] + 397) )
  {
    if ( DXGADAPTER::IsLegacyDisplayStateSynchronization(this[2]) )
    {
      if ( *(_DWORD *)(v1 + 3052) != 2200 )
      {
        return;
      }
      v4 = 0;
    }
    else
    {
      v4 = 1;
    }
    ADAPTER_DISPLAY::DisableMPOPlanes(v2, v3, v4);
  }
}
