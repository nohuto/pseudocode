/*
 * XREFs of ?OnSwapChainHostVisualChanged@CCaptureController@@IEAAXXZ
 * Callers:
 *     ?NotifyOnChanged@CCaptureController@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetSwapChainHostVisual@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJPEAVCVisualReference@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureController::OnSwapChainHostVisualChanged(CCaptureController *this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 i; // rbx

  v2 = 0LL;
  v3 = *((_QWORD *)this + 16);
  if ( v3 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 192LL))(v3);
  }
  v4 = *((_QWORD *)this + 21);
  for ( i = *((_QWORD *)this + 20); i != v4; i += 8LL )
  {
    wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)(*(_QWORD *)i + 2608LL), v2);
  }
}
