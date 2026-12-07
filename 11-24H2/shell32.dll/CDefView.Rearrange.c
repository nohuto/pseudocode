/*
 * XREFs of ?Rearrange@CDefView@@UEAAJ_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::Rearrange(CDefView *this, unsigned __int16 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // ebx
  struct _tagpropertykey v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 170);
  memset(&v7, 0, sizeof(v7));
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v3 + 208LL))(
         v3,
         2LL,
         a2,
         &v7);
  if ( v5 >= 0 )
  {
    CDefView::_ArrangeByMode((__int64)this - 24, v4, &v7, 0);
  }
  return (unsigned int)v5;
}
