/*
 * XREFs of ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1801AAC80
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180079954 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x1801AAD3C (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_ClearArrangeFeedback(CListViewHost *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // r9d
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 114);
  v3 = 0;
  hWnd = 0LL;
  if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v2 + 520LL))(v2, &hWnd) >= 0 )
  {
    v4 = SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
    if ( v4 )
    {
      do
        SetHeaderFlags(hWnd, v3++, 0, v5);
      while ( v3 < v4 );
    }
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 224LL))(*((_QWORD *)this + 114), 0xFFFFFFFFLL);
}
