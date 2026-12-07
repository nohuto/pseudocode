/*
 * XREFs of ?Flush@CD3DDevice@@QEAAXXZ
 * Callers:
 *     ?AdvanceFrame@CDeviceManager@@IEAA_NXZ
 *     ?FlushAllDevices@CDeviceManager@@QEAAXXZ
 *     ?Present@CLegacyRemotingSwapChain@@UEAAJPEBVCRegion@@@Z
 *     ?RailAppPresent@CLegacyRemotingSwapChain@@UEAAJ_KAEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DDevice::Flush(CD3DDevice *this)
{
  __int64 v2; // rcx
  void (*v3)(void); // rax

  v2 = *((_QWORD *)this + 73);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 24LL);
  }
  else
  {
    v3 = *(void (**)(void))(**((_QWORD **)this + 69) + 888LL);
  }
  v3();
  *((_BYTE *)this + 1772) = 0;
}
