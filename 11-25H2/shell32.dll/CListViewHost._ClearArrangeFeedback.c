/*
 * XREFs of ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 * Callees:
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CListViewHost::_ClearArrangeFeedback(CListViewHost *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  unsigned int v4; // edi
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
      {
        SetHeaderFlags(hWnd, v3++, 0);
      }
      while ( v3 < v4 );
    }
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 114) + 224LL))(*((_QWORD *)this + 114), 0xFFFFFFFFLL);
}
