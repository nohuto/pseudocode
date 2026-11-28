/*
 * XREFs of ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802D9F90
 * Callers:
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x180192DDC (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 * Callees:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18009F7C8 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18009FF50 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802ECA3C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802EE988 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::ArrangeByColumn(CDefView *a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r8d
  unsigned int v12; // [rsp+20h] [rbp-59h] BYREF
  int v13; // [rsp+24h] [rbp-55h] BYREF
  __int128 v14; // [rsp+28h] [rbp-51h] BYREF
  int v15; // [rsp+38h] [rbp-41h]
  struct SORTCOLUMN v16; // [rsp+40h] [rbp-39h] BYREF

  v3 = 0;
  v5 = 0;
  if ( !(unsigned int)CDefView::CanGroupView(a1) )
    return CDefView::_ArrangeByMode((char *)a1 - 416, v8, a3, v5);
  if ( a2 != 1 )
    return CDefView::_ArrangeByMode((char *)a1 - 416, v8, a3, v5);
  v5 = 1;
  if ( (unsigned int)CDefView::_GetArrangeMode((CDefView *)((char *)a1 - 416)) != 1 )
    return CDefView::_ArrangeByMode((char *)a1 - 416, v8, a3, v5);
  v9 = *((_QWORD *)a1 + 121);
  v13 = 0;
  v15 = 0;
  v14 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v9 + 24LL))(v9, &v14, &v13) < 0 )
    return CDefView::_ArrangeByMode((char *)a1 - 416, v8, a3, v5);
  v12 = 0;
  CDefView::_GetCurrentSortColumnArray((CDefView *)((char *)a1 - 416), &v16, v10, &v12);
  if ( !v12 || (unsigned int)operator==((__int64)&v16, (__int64)&v14) || !(unsigned int)operator==(a3, (__int64)&v14) )
    return CDefView::_ArrangeByMode((char *)a1 - 416, v8, a3, v5);
  LOBYTE(v3) = v13 == 0;
  return (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD))(**((_QWORD **)a1 + 121) + 32LL))(
           *((_QWORD *)a1 + 121),
           &v14,
           v3);
}
