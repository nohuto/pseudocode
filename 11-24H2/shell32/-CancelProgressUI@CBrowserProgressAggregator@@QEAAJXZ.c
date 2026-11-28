/*
 * XREFs of ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ @ 0x1800C50D4
 * Callers:
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x1800C4FE0 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x1801C81A0 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrowserProgressAggregator::CancelProgressUI(CBrowserProgressAggregator *this)
{
  _DWORD *v2; // rcx
  bool v3; // zf
  HWND v4; // rcx
  HWND v5; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v2 = (_DWORD *)*((_QWORD *)this + 15);
  if ( v2 )
    LODWORD(v2) = *v2;
  v3 = (_DWORD)v2 == 0;
  v4 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 24) = !v3;
  if ( v4 )
    PostMessageW(v4, *((_DWORD *)this + 28), 0x2710uLL, 10000LL);
  v5 = (HWND)*((_QWORD *)this + 9);
  if ( v5 )
    PostMessageW(v5, 0x8000u, 0LL, 0LL);
  *((_DWORD *)this + 23) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return 0LL;
}
