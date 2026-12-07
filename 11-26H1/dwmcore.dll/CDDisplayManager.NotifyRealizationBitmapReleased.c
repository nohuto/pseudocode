/*
 * XREFs of ?NotifyRealizationBitmapReleased@CDDisplayManager@@QEAAXPEAUIDisplaySurface@Core@Display@Devices@Windows@@@Z
 * Callers:
 *     ?ReleaseDisplaySurface@CDxHandleBitmapRealization@@IEAAXXZ
 *     ?ReleaseTexture@CDxHandleYUVBitmapRealization@@IEAAXXZ
 *     ?ReleaseTexture@CSwapChainRealization@@IEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDisplayManager::NotifyRealizationBitmapReleased(
        CDDisplayManager *this,
        struct Windows::Devices::Display::Core::IDisplaySurface *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdi

  v2 = (_QWORD *)qword_1803F9A28;
  v4 = qword_1803F9A30;
  while ( v2 != (_QWORD *)v4 )
  {
    (**(void (__fastcall ***)(_QWORD, struct Windows::Devices::Display::Core::IDisplaySurface *))*v2)(*v2, a2);
    ++v2;
  }
}
