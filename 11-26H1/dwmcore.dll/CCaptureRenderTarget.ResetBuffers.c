/*
 * XREFs of ?ResetBuffers@CCaptureRenderTarget@@IEAAXXZ
 * Callers:
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 *     ?ProcessSetBuffers@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETBUFFERS@@PEBXI@Z
 * Callees:
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 */

void __fastcall CCaptureRenderTarget::ResetBuffers(void ***this)
{
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::clear(this + 340);
  CCaptureRenderTarget::ReleaseRenderingResources(this);
  *((_BYTE *)this + 2577) = 0;
}
