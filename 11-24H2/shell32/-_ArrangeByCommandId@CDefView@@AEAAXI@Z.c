/*
 * XREFs of ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x180192DDC
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180191E58 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802D9F90 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_ArrangeByCommandId(CDefView *this, int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  int v6; // edx
  int v7; // eax
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]

  v2 = a2 - 31492;
  v10 = 0;
  v5 = *((_QWORD *)this + 173);
  v6 = 31492;
  v9 = 0LL;
  if ( v2 > 0xFB )
    v6 = 30211;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v5 + 208LL))(
         v5,
         1LL,
         (unsigned int)(a2 - v6),
         &v9);
  v8 = 0LL;
  if ( v7 >= 0 )
  {
    LOBYTE(v8) = v2 > 0xFB;
    CDefView::ArrangeByColumn((char *)this + 416, v8, &v9);
  }
}
