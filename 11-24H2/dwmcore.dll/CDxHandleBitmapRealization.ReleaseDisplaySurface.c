/*
 * XREFs of ?ReleaseDisplaySurface@CDxHandleBitmapRealization@@IEAAXXZ
 * Callers:
 *     ??1CDxHandleBitmapRealization@@MEAA@XZ
 *     ?ReleaseD2DBitmap@CDxHandleBitmapRealization@@MEAAXXZ
 * Callees:
 *     ?NotifyRealizationBitmapReleased@CDDisplayManager@@QEAAXPEAUIDisplaySurface@Core@Display@Devices@Windows@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CDxHandleBitmapRealization::ReleaseDisplaySurface(CDxHandleBitmapRealization *this)
{
  __int64 *v1; // rbx
  struct Windows::Devices::Display::Core::IDisplaySurface *v2; // rdx

  v1 = (__int64 *)((char *)this + 384);
  v2 = (struct Windows::Devices::Display::Core::IDisplaySurface *)*((_QWORD *)this + 48);
  if ( v2 )
  {
    CDDisplayManager::NotifyRealizationBitmapReleased(this, v2);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
  }
}
