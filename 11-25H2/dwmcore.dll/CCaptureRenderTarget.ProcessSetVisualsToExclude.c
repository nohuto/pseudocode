/*
 * XREFs of ?ProcessSetVisualsToExclude@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETVISUALSTOEXCLUDE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDesktopTree@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::ProcessSetVisualsToExclude(
        CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CAPTURERENDERTARGET_SETVISUALSTOEXCLUDE *a3)
{
  __int64 Resource; // rax
  unsigned int v5; // edx
  __int64 result; // rax

  Resource = 0LL;
  v5 = *((_DWORD *)a3 + 2);
  if ( v5 )
  {
    Resource = CResourceTable::GetResource((__int64)a2, v5, 0xB7u);
  }
  wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=(this + 391, Resource);
  (*((void (__fastcall **)(char *))this[12] + 6))((char *)this + 96);
  result = 0LL;
  *((_BYTE *)this + 2689) = 1;
  return result;
}
