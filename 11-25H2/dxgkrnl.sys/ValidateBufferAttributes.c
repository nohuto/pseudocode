/*
 * XREFs of ?ValidateBufferAttributes@@YAJAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 * Callers:
 *     ?Create@CCompositionBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@PEAPEAV1@@Z
 *     ?Create@CFlipExBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_NPEAPEAV1@@Z
 * Callees:
 *     ?ValidateDXGIAlphaMode@@YAJW4DXGI_ALPHA_MODE@@@Z
 *     ?ValidateSizePreference@@YAJW4SizePreference@@@Z
 */

__int64 __fastcall ValidateBufferAttributes(const struct CSM_BUFFER_ATTRIBUTES *a1)
{
  int v2; // r8d

  v2 = ValidateDXGIAlphaMode(*(_DWORD *)a1);
  if ( v2 >= 0 )
  {
    v2 = ValidateSizePreference(*((_DWORD *)a1 + 4));
    if ( v2 >= 0 && (*((_DWORD *)a1 + 34) & 0x10) != 0 )
    {
      v2 = -1073741811;
      if ( (unsigned int)(*((_DWORD *)a1 + 17) - 1) <= 3 )
      {
        return 0;
      }
    }
  }
  return (unsigned int)v2;
}
