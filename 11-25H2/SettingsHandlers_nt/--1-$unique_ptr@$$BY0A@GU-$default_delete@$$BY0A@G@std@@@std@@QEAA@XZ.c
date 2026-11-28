/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x180259220
 * Callers:
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x18025B5C4 (-IsUiLanguageRtl@@YA_NXZ.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x1802E1468 (_IsUiLanguageRtl_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
