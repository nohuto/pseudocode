/*
 * XREFs of ?Pending@CFlipManagerToken@@UEAAXXZ
 * Callers:
 *     ?MarkPending@FlipManagerTokenObject@@QEAAJXZ
 * Callees:
 *     ?Pending@CFlipPresentUpdate@@UEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CFlipManagerToken::Pending(CFlipManagerToken *this)
{
  CFlipPresentUpdate *v1; // rcx
  void (*v2)(void); // rax

  *((_DWORD *)this + 6) = 1;
  v1 = (CFlipPresentUpdate *)*((_QWORD *)this + 8);
  v2 = **(void (***)(void))v1;
  if ( (char *)v2 == (char *)CFlipPresentUpdate::Pending )
  {
    CFlipPresentUpdate::Pending(v1);
  }
  else
  {
    v2();
  }
}
