/*
 * XREFs of ?GetDisplayId@CColorKeyBitmap@@UEBA?AVDisplayId@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayId@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EBA?AVDisplayId@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_DWORD *__fastcall CColorKeyBitmap::GetDisplayId(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rcx
  void (*v4)(void); // rax

  v2 = *(_QWORD *)(a1 + 24);
  v4 = *(void (**)(void))(*(_QWORD *)v2 + 48LL);
  if ( (char *)v4 == (char *)IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::GetDisplayId )
  {
    IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::GetDisplayId(v2, a2);
  }
  else
  {
    v4();
  }
  return a2;
}
