/*
 * XREFs of ?Create@CDDisplaySwapChainBuffer@@SAJAEAV?$com_ptr_t@UIDisplaySurface@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@3@AEAV?$com_ptr_t@VIDeviceTextureTarget@@Uerr_returncode_policy@wil@@@3@AEBUD2D_SIZE_U@@IPEAPEAV1@@Z
 * Callers:
 *     ?CreateSwapChainBuffer@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBUD2D_SIZE_U@@IW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MAEBUDDisplayTargetResources@@PEAUIDisplayPrimaryDescription@Core@Display@Devices@Windows@@PEAPEAVCDDisplaySwapChainBuffer@@@Z
 * Callees:
 *     ??0CDDisplaySwapChainBuffer@@IEAA@AEAV?$com_ptr_t@UIDisplaySurface@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@2@AEAV?$com_ptr_t@VIDeviceTextureTarget@@Uerr_returncode_policy@wil@@@2@AEBUD2D_SIZE_U@@I@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CDDisplaySwapChainBuffer::Create(__int64 *a1, _QWORD *a2, __int64 *a3, int *a4, int a5, __int64 *a6)
{
  LPVOID v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 result; // rax

  *a6 = 0LL;
  v10 = operator new(0xE0uLL);
  if ( v10 )
  {
    v11 = CDDisplaySwapChainBuffer::CDDisplaySwapChainBuffer((__int64)v10, a1, a2, a3, a4, a5);
    v12 = v11;
    if ( v11 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v11 + 8));
    }
  }
  else
  {
    v12 = 0LL;
  }
  result = 0LL;
  *a6 = v12;
  return result;
}
