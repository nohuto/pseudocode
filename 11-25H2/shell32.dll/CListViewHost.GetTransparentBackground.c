/*
 * XREFs of ?GetTransparentBackground@CListViewHost@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::GetTransparentBackground(CListViewHost *this, unsigned int *a2)
{
  __int64 v2; // rcx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 105);
  v5 = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 640LL))(v2, &v5);
  *a2 = (v5 >> 22) & 1;
  return 0LL;
}
