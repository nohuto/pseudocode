/*
 * XREFs of ?GetSize@CColorKeyBitmap@@UEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EBA?AUD2D_SIZE_U@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_SIZE_U __fastcall CColorKeyBitmap::GetSize(CColorKeyBitmap *this, _DWORD *a2)
{
  __int64 v2; // rcx
  void (*v4)(void); // rax

  v2 = *((_QWORD *)this + 3);
  v4 = *(void (**)(void))(*(_QWORD *)v2 + 32LL);
  if ( (char *)v4 == (char *)IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::GetSize )
  {
    IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::GetSize(v2, a2);
  }
  else
  {
    v4();
  }
  return (struct D2D_SIZE_U)a2;
}
