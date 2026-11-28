/*
 * XREFs of ?Rearrange@CDefView@@UEAAJ_J@Z @ 0x1802E6BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802ECA3C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::Rearrange(CDefView *this, unsigned __int16 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-18h]

  v8 = 0;
  v3 = *((_QWORD *)this + 170);
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v3 + 208LL))(v3, 2LL, a2, &v7);
  if ( v5 >= 0 )
    CDefView::_ArrangeByMode((char *)this - 24, v4, &v7, 0LL);
  return (unsigned int)v5;
}
