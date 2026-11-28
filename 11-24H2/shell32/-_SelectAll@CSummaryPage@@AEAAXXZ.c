/*
 * XREFs of ?_SelectAll@CSummaryPage@@AEAAXXZ @ 0x18040BBA4
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180409674 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall CSummaryPage::_SelectAll(CSummaryPage *this)
{
  WPARAM v2; // rbx
  HWND v3; // rcx
  int v4; // eax
  __int64 v5; // rsi
  HWND v6; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-78h] BYREF
  int v8; // [rsp+2Ch] [rbp-6Ch]
  int v9; // [rsp+30h] [rbp-68h]

  v2 = 0LL;
  v3 = (HWND)*((_QWORD *)this + 11);
  if ( v3 )
  {
    v4 = SendMessageW(v3, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      v5 = (unsigned int)v4;
      do
      {
        memset_0(&lParam, 0, 0x58uLL);
        v6 = (HWND)*((_QWORD *)this + 11);
        v9 = 61440;
        v8 = 0x2000;
        SendMessageW(v6, 0x102Bu, v2++, (LPARAM)&lParam);
        --v5;
      }
      while ( v5 );
    }
  }
}
