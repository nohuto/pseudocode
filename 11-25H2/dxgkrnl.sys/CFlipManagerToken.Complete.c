/*
 * XREFs of ?Complete@CFlipManagerToken@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Complete@CFlipPresentUpdate@@UEAAXXZ
 *     ?Complete@CFlipWaitedConsumerReturn@@UEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CFlipManagerToken::Complete(LARGE_INTEGER *this)
{
  CFlipWaitedConsumerReturn *QuadPart; // rcx
  void (*v3)(void); // rax

  this[3].LowPart = 2;
  this[4] = KeQueryPerformanceCounter(0LL);
  QuadPart = (CFlipWaitedConsumerReturn *)this[8].QuadPart;
  v3 = *(void (**)(void))(*(_QWORD *)QuadPart + 8LL);
  if ( (char *)v3 == (char *)CFlipWaitedConsumerReturn::Complete )
  {
    CFlipWaitedConsumerReturn::Complete(QuadPart);
  }
  else if ( (char *)v3 == (char *)CFlipPresentUpdate::Complete )
  {
    CFlipPresentUpdate::Complete(QuadPart);
  }
  else
  {
    v3();
  }
  this[8].QuadPart = 0LL;
}
