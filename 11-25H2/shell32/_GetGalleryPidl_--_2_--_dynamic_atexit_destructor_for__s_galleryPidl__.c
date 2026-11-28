/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__ @ 0x18060DA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__()
{
  void *v0; // rcx

  v0 = qword_180765750;
  qword_180765750 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
