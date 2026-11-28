/*
 * XREFs of _GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___2 @ 0x18060DB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___2()
{
  ITEMIDLIST *v0; // rcx

  v0 = (ITEMIDLIST *)pidl2;
  pidl2 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
