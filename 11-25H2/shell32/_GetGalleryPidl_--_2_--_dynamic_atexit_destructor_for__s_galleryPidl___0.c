/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0 @ 0x18060DAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0()
{
  void *v0; // rcx

  v0 = qword_180765EE8;
  qword_180765EE8 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
