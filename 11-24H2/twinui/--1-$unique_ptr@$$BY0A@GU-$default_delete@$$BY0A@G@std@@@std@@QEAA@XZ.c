/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x18022D808
 * Callers:
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x18022F0A0 (-IsUiLanguageRtl@@YA_NXZ.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x1803BD6B7 (_IsUiLanguageRtl_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(
        void **a1,
        const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    operator delete(v2, a2);
}
