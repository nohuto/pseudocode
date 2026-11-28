/*
 * XREFs of ?Destroy@BadgeWindow@@UEAAXXZ @ 0x1801DCDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall BadgeWindow::Destroy(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  HWND LockSemaphore; // rcx

  v1 = this + 1;
  EnterCriticalSection(this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this->SpinCount);
  if ( v1 )
    LeaveCriticalSection(v1);
  LockSemaphore = (HWND)this->LockSemaphore;
  if ( LockSemaphore )
  {
    DestroyWindow(LockSemaphore);
    this->LockSemaphore = 0LL;
  }
}
