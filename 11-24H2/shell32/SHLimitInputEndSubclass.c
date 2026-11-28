/*
 * XREFs of SHLimitInputEndSubclass @ 0x1801DC200
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180069DC4 (RemoveWindowSubclass.c)
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801DE808 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHLimitInputEndSubclass(HWND hWnd)
{
  unsigned int (__fastcall *v2)(HWND, LRESULT (__fastcall *)(HWND, HWND, WPARAM, LPARAM, UINT_PTR, CInputLimiter *), _QWORD, CInputLimiter **); // rax
  unsigned int v3; // edx
  CInputLimiter *v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v2 = (unsigned int (__fastcall *)(HWND, LRESULT (__fastcall *)(HWND, HWND, WPARAM, LPARAM, UINT_PTR, CInputLimiter *), _QWORD, CInputLimiter **))qword_180742A28;
  if ( qword_180742A28 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A28, (const CHAR *)0x19B);
    v2 = (unsigned int (__fastcall *)(HWND, LRESULT (__fastcall *)(HWND, HWND, WPARAM, LPARAM, UINT_PTR, CInputLimiter *), _QWORD, CInputLimiter **))qword_180742A28;
  }
  if ( v2 )
  {
    if ( v2(hWnd, CInputLimiter::SubclassProc, 0LL, &v5) )
    {
      SendMessageW(hWnd, 0x113u, 0x1D8uLL, 0LL);
      RemoveWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, 0LL);
      if ( v5 )
        CInputLimiter::`scalar deleting destructor'(v5, v3);
    }
  }
  return 0LL;
}
