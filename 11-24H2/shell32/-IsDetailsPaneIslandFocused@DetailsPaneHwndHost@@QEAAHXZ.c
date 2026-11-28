/*
 * XREFs of ?IsDetailsPaneIslandFocused@DetailsPaneHwndHost@@QEAAHXZ @ 0x180386AA4
 * Callers:
 *     ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z @ 0x1800ED450 (-_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DetailsPaneHwndHost::IsDetailsPaneIslandFocused(DetailsPaneHwndHost *this)
{
  __int64 v1; // rcx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 41);
  v3 = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 64LL))(v1, &v3);
  return v3;
}
