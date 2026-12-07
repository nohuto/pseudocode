/*
 * XREFs of ?CalculateAlignment@@YAIPEBU_UNCOMPRESSEDAUDIOFORMAT@@@Z
 * Callers:
 *     ?AllocateConnectionBuffer@CDeviceGraphObjectCache@@UEAAJPEBUDEVICE_GRAPH_CONNECTION_DESCRIPTOR@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 *     ?CreateConnection@CConnectionNode@@QEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateAlignment(const struct _UNCOMPRESSEDAUDIOFORMAT *a1)
{
  DWORD v1; // r8d
  unsigned int v2; // ecx

  v1 = a1->dwSamplesPerFrame * a1->dwBytesPerSampleContainer;
  v2 = 16;
  if ( v1 > 0x10 )
  {
    if ( ((v1 - 1) & v1) != 0 )
    {
      do
      {
        v2 *= 2;
      }
      while ( v1 / v2 );
    }
    else
    {
      return v1;
    }
  }
  return v2;
}
