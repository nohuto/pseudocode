/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1 @ 0x1805F6260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1()
{
  ITEMIDLIST *v0; // rcx

  v0 = (ITEMIDLIST *)qword_18074A250;
  qword_18074A250 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
