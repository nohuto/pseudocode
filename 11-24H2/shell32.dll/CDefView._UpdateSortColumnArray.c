/*
 * XREFs of ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_UpdateSortColumnArray(
        CDefView *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct SORTCOLUMN *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v7; // ebx
  unsigned int v10; // r9d
  int v11; // r10d
  SORTDIRECTION *p_direction; // rdi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  SORTDIRECTION DefaultSortDirection; // eax
  unsigned int v18; // [rsp+30h] [rbp-58h] BYREF
  int v19; // [rsp+34h] [rbp-54h] BYREF
  __int128 v20; // [rsp+38h] [rbp-50h] BYREF
  int v21; // [rsp+48h] [rbp-40h]

  v7 = 0;
  if ( *a6 && (unsigned int)operator==((__int64)a2, (__int64)a4) )
  {
    if ( v11 )
    {
      p_direction = &a4->direction;
      do
      {
        if ( v7 >= 4 )
        {
          break;
        }
        v13 = -1;
        if ( *p_direction != 1 )
        {
          v13 = 1;
        }
        ++v7;
        *p_direction = v13;
        p_direction += 6;
      }
      while ( v7 < v10 );
    }
  }
  else
  {
    a4->propkey.fmtid = a2->fmtid;
    a4->propkey.pid = a2->pid;
    v14 = *((_QWORD *)this + 173);
    v21 = 0;
    v19 = 0;
    v20 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v14 + 24LL))(v14, &v20, &v19) >= 0
      && (unsigned int)operator==((__int64)&v20, (__int64)a2) )
    {
      DefaultSortDirection = v19 != 0 ? 1 : -1;
    }
    else
    {
      DefaultSortDirection = GetDefaultSortDirection(a2);
    }
    a4->direction = DefaultSortDirection;
    v18 = 1;
    CDefView::_AppendSortBuddies(this, a2, a4, v15, &v18);
    v10 = v18;
  }
  *a6 = v10;
  return 0LL;
}
