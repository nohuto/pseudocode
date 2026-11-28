/*
 * XREFs of ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18009EF90
 * Callers:
 *     <none>
 * Callees:
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x18009F8D0 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x18009FA90 (-_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18009FF50 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800A04B0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1DE8 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x1800F3A28 (-IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSortOrderCommand::GetState(
        CSortOrderCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // ecx
  __int64 (__fastcall *v7)(CDefView *__hidden); // rax
  int IsGroupView; // eax
  const struct _GUID *v9; // rdx
  HRESULT Service; // edi
  __int64 (__fastcall *v11)(CDefView *__hidden); // rax
  __int64 (__fastcall *v14)(CDefView *__hidden); // rax
  struct IViewSettings *v16; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  struct SORTCOLUMN v18; // [rsp+30h] [rbp-20h] BYREF

  *a4 = 16;
  v6 = *((_DWORD *)this + 16);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this - 1),
             &IID_IFolderView,
             &GUID_69829f76_b143_4d75_af35_9eace694d683,
             &ppvOut) >= 0
        && ((v7 = *(__int64 (__fastcall **)(CDefView *__hidden))(*(_QWORD *)ppvOut + 80LL), v7 != CDefView::IsGroupView)
          ? (IsGroupView = ((__int64 (*)(void))v7)())
          : (IsGroupView = CDefView::IsGroupView((CDefView *)ppvOut)),
            IsGroupView) )
      {
        v16 = 0LL;
        if ( _GetViewSettingsFromSite(*((struct IUnknown **)this - 1), v9, (void **)&v16) >= 0
          && ((unsigned int)IViewSettings_IsGroupAscending(v16) != 0 ? 1 : -1) == *((_DWORD *)this + 17) )
        {
          *a4 |= 8u;
        }
        if ( v16 )
          (*(void (__fastcall **)(struct IViewSettings *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      else
      {
        *a4 |= 1u;
      }
      v16 = 0LL;
      Service = IUnknown_QueryService(
                  *((IUnknown **)this - 1),
                  &IID_IFolderView,
                  &GUID_69829f76_b143_4d75_af35_9eace694d683,
                  (void **)&v16);
      if ( Service >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(CDefView *__hidden))(*(_QWORD *)v16 + 64LL);
        if ( !(v11 == CDefView::CanGroupView ? CDefView::CanGroupView(v16) : ((unsigned int (*)(void))v11)()) )
          *a4 |= 1u;
      }
      if ( v16 )
        (*(void (__fastcall **)(struct IViewSettings *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    LODWORD(v16) = 0;
    memset(&v18, 0, sizeof(v18));
    if ( (int)_GetSortStatusAndFirstSortColumnFromSite(*((struct IUnknown **)this - 1), (int *)&v16, &v18) >= 0
      && (_DWORD)v16 )
    {
      if ( v18.direction == *((_DWORD *)this + 17) )
        *a4 |= 8u;
    }
    else
    {
      *a4 |= 1u;
    }
    ppvOut = 0LL;
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                &IID_IFolderView,
                &GUID_69829f76_b143_4d75_af35_9eace694d683,
                &ppvOut);
    if ( Service >= 0 )
    {
      v14 = *(__int64 (__fastcall **)(CDefView *__hidden))(*(_QWORD *)ppvOut + 72LL);
      if ( !(v14 == CDefView::CanSortView ? CDefView::CanSortView((CDefView *)ppvOut) : ((unsigned int (*)(void))v14)()) )
        *a4 |= 1u;
    }
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Service;
}
