/*
 * XREFs of ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_ApplyArrangeBy(
        CDefView *this,
        struct ISortColumnArray *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        const struct _tagpropertykey *a5)
{
  int v9; // ebx
  const struct _tagpropertykey *v10; // rdx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 173) + 320LL))(*((_QWORD *)this + 173));
  (*(void (__fastcall **)(_QWORD, struct ISortColumnArray *))(**((_QWORD **)this + 173) + 88LL))(
    *((_QWORD *)this + 173),
    a2);
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 173) + 32LL))(
    *((_QWORD *)this + 173),
    a3,
    a4);
  v9 = 0;
  if ( !(unsigned int)operator==((__int64)this + 1024, (__int64)a5) )
  {
    *((_DWORD *)this + 245) |= 3u;
    CDefView::StackByProperty((CDefView *)((char *)this + 40), v10);
    v9 = 1;
    ++*((_DWORD *)this + 364);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 173) + 328LL))(*((_QWORD *)this + 173));
  if ( v9 )
  {
    --*((_DWORD *)this + 364);
  }
}
