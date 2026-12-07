/*
 * XREFs of ?IsDriverWhitelisted@CComputeScribbleRenderer@@SA_NPEBVCD3DDevice@@@Z
 * Callers:
 *     ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CComputeScribbleRenderer::IsDriverWhitelisted(const struct CD3DDevice *a1)
{
  if ( CCommonRegistryData::InkGPUAccelOverrideVendorWhitelist )
  {
    return 1;
  }
  if ( *((_DWORD *)a1 + 224) == 32902 )
  {
    return *((_DWORD *)a1 + 155) < 2600;
  }
  return 0;
}
