/*
 * XREFs of ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x18000F440
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x180003208 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

void **__fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(void **a1, void *a2)
{
  void *v4; // rcx
  void *v5; // rax

  v4 = *a1;
  if ( v4 )
    LocalFree(v4);
  v5 = 0LL;
  if ( a2 )
    v5 = a2;
  *a1 = v5;
  return a1;
}
