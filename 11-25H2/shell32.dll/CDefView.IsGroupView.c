/*
 * XREFs of ?IsGroupView@CDefView@@UEAAHXZ
 * Callers:
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?IsViewSorted@CDefView@@UEAAHXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::IsGroupView(CDefView *this)
{
  __int64 v1; // r9
  unsigned int IsGrouped; // ebx
  struct IResultShape *v3; // rcx
  int v4; // eax
  struct IResultShape *v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 112);
  IsGrouped = 0;
  v3 = 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v1 + 24LL))(
           v1,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v6);
    v3 = v6;
    if ( v4 >= 0 )
    {
      IsGrouped = IResultShape_IsGrouped(v6);
      v3 = v6;
    }
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return IsGrouped;
}
