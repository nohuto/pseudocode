/*
 * XREFs of ?CancelDelayActivation@CDefView@@UEAAJXZ @ 0x1801A5480
 * Callers:
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801C7DDC (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::CancelDelayActivation(CDefView *this)
{
  HWND v3; // rcx

  if ( *((_DWORD *)this + 282) )
  {
    *((_DWORD *)this + 283) = 0;
    *((_DWORD *)this + 288) = 0;
    *((_DWORD *)this + 282) = 0;
    LocalFree(*((HLOCAL *)this + 143));
    v3 = (HWND)*((_QWORD *)this + 47);
    *((_QWORD *)this + 143) = 0LL;
    KillTimer(v3, 0xBuLL);
  }
  return 0LL;
}
