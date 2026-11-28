/*
 * XREFs of ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A1A2C
 * Callers:
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801AB2C4 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=(
        void **a1,
        const struct std::nothrow_t *a2)
{
  void *v2; // rax
  void *v4; // rcx

  v2 = *(void **)a2;
  *(_QWORD *)a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    operator delete(v4, a2);
  return a1;
}
