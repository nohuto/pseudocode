/*
 * XREFs of ?_ArrangeByCommandId@CDefView@@AEAAXI@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_ArrangeByCommandId(CDefView *this, int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  int v6; // edx
  int v7; // eax
  int v8; // edx
  struct _tagpropertykey v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2 - 31492;
  v5 = *((_QWORD *)this + 173);
  v6 = 31492;
  memset(&v9, 0, sizeof(v9));
  if ( v2 > 0xFB )
  {
    v6 = 30211;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v5 + 208LL))(
         v5,
         1LL,
         (unsigned int)(a2 - v6),
         &v9);
  v8 = 0;
  if ( v7 >= 0 )
  {
    LOBYTE(v8) = v2 > 0xFB;
    CDefView::ArrangeByColumn((CDefView *)((char *)this + 416), v8, &v9);
  }
}
