/*
 * XREFs of ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::ArrangeByColumn(CDefView *a1, int a2, const struct _tagpropertykey *a3)
{
  unsigned int v3; // ebx
  int v5; // r15d
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // [rsp+20h] [rbp-59h] BYREF
  int v12; // [rsp+24h] [rbp-55h] BYREF
  __int128 v13; // [rsp+28h] [rbp-51h] BYREF
  int v14; // [rsp+38h] [rbp-41h]
  struct SORTCOLUMN v15; // [rsp+40h] [rbp-39h] BYREF

  v3 = 0;
  v5 = 0;
  if ( (unsigned int)CDefView::CanGroupView(a1)
    && a2 == 1
    && (v5 = 1, (unsigned int)CDefView::_GetArrangeMode((CDefView *)((char *)a1 - 416)) == 1)
    && (v9 = (_QWORD *)*((_QWORD *)a1 + 121),
        v12 = 0,
        v14 = 0,
        v13 = 0LL,
        (*(int (__fastcall **)(_QWORD *, __int128 *, int *))(*v9 + 24LL))(v9, &v13, &v12) >= 0)
    && (v11 = 0, CDefView::_GetCurrentSortColumnArray((CDefView *)((char *)a1 - 416), &v15, v10, &v11), v11)
    && !(unsigned int)operator==((__int64)&v15, (__int64)&v13)
    && (unsigned int)operator==((__int64)a3, (__int64)&v13) )
  {
    LOBYTE(v3) = v12 == 0;
    (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(**((_QWORD **)a1 + 121) + 32LL))(
      *((_QWORD **)a1 + 121),
      &v13,
      v3);
  }
  else
  {
    CDefView::_ArrangeByMode((__int64)a1 - 416, v8, a3, v5);
  }
}
