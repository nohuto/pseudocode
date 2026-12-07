/*
 * XREFs of ?Delete@CFlipManagerToken@@UEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Discard@CCompositionToken@@UEAAXXZ
 *     ?Discard@CFlipManagerToken@@UEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipManagerToken::Delete(CFlipManagerToken *this, void *a2)
{
  CCompositionToken *v2; // rcx
  void (*v3)(void); // rax

  v2 = (CFlipManagerToken *)((char *)this + 8);
  v3 = *(void (**)(void))(*(_QWORD *)v2 + 56LL);
  if ( (char *)v3 == (char *)CCompositionToken::Discard )
  {
    CCompositionToken::Discard(v2);
  }
  else if ( (char *)v3 == (char *)CFlipManagerToken::Discard )
  {
    CFlipManagerToken::Discard(v2);
  }
  else
  {
    v3();
  }
  return 0LL;
}
