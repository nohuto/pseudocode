/*
 * XREFs of ?NotifyRealizationBitmapReleased@CDDisplayManager@@QEAAXPEAUIDisplaySurface@Core@Display@Devices@Windows@@@Z
 * Callers:
 *     ?ReleaseDisplaySurface@CDxHandleBitmapRealization@@IEAAXXZ
 *     ?ReleaseTexture@CDxHandleYUVBitmapRealization@@IEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDisplayManager::NotifyRealizationBitmapReleased(
        CDDisplayManager *this,
        struct Windows::Devices::Display::Core::IDisplaySurface *a2)
{
  __int64 v2; // rdi
  _QWORD *i; // rbx

  v2 = qword_18044D080;
  for ( i = (_QWORD *)qword_18044D078; i != (_QWORD *)v2; ++i )
  {
    (**(void (__fastcall ***)(_QWORD, struct Windows::Devices::Display::Core::IDisplaySurface *))*i)(*i, a2);
  }
}
