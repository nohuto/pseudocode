/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1 @ 0x18060DB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1()
{
  ITEMIDLIST *v0; // rcx

  v0 = (ITEMIDLIST *)qword_180765710;
  qword_180765710 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
