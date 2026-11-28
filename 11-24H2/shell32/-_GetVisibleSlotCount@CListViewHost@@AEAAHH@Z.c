/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18015DC2C
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18015D9E4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     _lambda_e4c425418bec8938a306ac74c26f35f5_::operator() @ 0x1804674A0 (_lambda_e4c425418bec8938a306ac74c26f35f5_--operator().c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x180468CB0 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  __int64 *v2; // rax
  __int64 v4; // r8
  bool v5; // sf
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 114);
  v7 = 0;
  v4 = *v2;
  if ( *((_DWORD *)this + 259) == 4 )
  {
    (*(void (__fastcall **)(__int64 *, unsigned int *))(v4 + 608))(v2, &v7);
    result = v7;
    if ( !v7 )
      result = 100LL;
  }
  else
  {
    v5 = (*(int (__fastcall **)(__int64 *, unsigned int *))(v4 + 1112))(v2, &v7) < 0;
    result = 100LL;
    if ( !v5 )
      result = v7;
  }
  if ( !a2 && (int)result < 100 )
    return 100LL;
  return result;
}
