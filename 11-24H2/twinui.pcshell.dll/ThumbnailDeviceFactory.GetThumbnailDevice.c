/*
 * XREFs of ?GetThumbnailDevice@ThumbnailDeviceFactory@@UEAA?AV?$ComPtr@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PreCreateThumbnailDevice@ThumbnailDeviceFactory@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_RTL_RUN_ONCE *__fastcall ThumbnailDeviceFactory::GetThumbnailDevice(_RTL_RUN_ONCE *a1, _RTL_RUN_ONCE *a2)
{
  _RTL_RUN_ONCE v4; // rcx

  ThumbnailDeviceFactory::PreCreateThumbnailDevice(a1);
  v4.Ptr = a1[6].Ptr;
  a2->Ptr = v4.Ptr;
  if ( v4.Ptr )
  {
    (*(void (__fastcall **)(_RTL_RUN_ONCE))(*(_QWORD *)v4.Ptr + 8LL))(v4);
  }
  return a2;
}
