/*
 * XREFs of ?IsDriverWhitelisted@CComputeScribbleRenderer@@SA_NPEBVCD3DDevice@@@Z
 * Callers:
 *     ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 *     ?IsFrontBufferRenderingSupported@CD3DDevice@@QEBA_NW4DXGI_FORMAT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CComputeScribbleRenderer::IsDriverWhitelisted(const struct CD3DDevice *a1)
{
  if ( CCommonRegistryData::InkGPUAccelOverrideVendorWhitelist )
  {
    return 1;
  }
  if ( *((_DWORD *)a1 + 226) == 32902 )
  {
    return *((_DWORD *)a1 + 157) < 2600;
  }
  return 0;
}
