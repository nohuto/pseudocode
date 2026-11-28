/*
 * XREFs of ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180031A04
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180030AF0 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180092FE0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x180359B84 (-_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_InitRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v4; // esi
  __int64 (__fastcall *v5)(CDefView *__hidden, unsigned int, int *); // rax
  int v6; // eax
  UINT v7; // r8d
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+34h] [rbp-2Ch] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  DirectUI::Element *v13; // [rsp+40h] [rbp-20h]
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF

  v13 = this;
  v14 = 0;
  DirectUI::Element::StartDefer(this, &v14);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
  v4 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    v10 = 0;
    v5 = *(__int64 (__fastcall **)(CDefView *__hidden, unsigned int, int *))(*(_QWORD *)ppvOut + 56LL);
    if ( v5 == CDefView::ItemCount )
      v6 = CDefView::ItemCount((CDefView *)ppvOut, 1u, &v10);
    else
      v6 = v5((CDefView *)ppvOut, 1u, &v10);
    if ( v6 >= 0 && !v10 )
    {
      v8 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
             ppvOut,
             &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
             &v8) >= 0 )
      {
        v11 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v11) >= 0 && (v11 & 2) != 0 )
        {
          v12 = 0;
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 32LL))(v8, &v12) >= 0 )
          {
            if ( v12 == *((_DWORD *)this + 90) )
              v4 = 0;
            else
              *((_DWORD *)this + 90) = v12;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( !v4 )
    {
      if ( *((_DWORD *)this + 91) && a2 && !*((_DWORD *)this + 92) )
        SetTimer(*((HWND *)this + 33), 1uLL, 0, 0LL);
      goto LABEL_13;
    }
  }
  if ( !a2 )
    goto LABEL_27;
  if ( !*((_DWORD *)this + 91) )
  {
    PostMessageW(*((HWND *)this + 33), 0x113u, 1uLL, 0LL);
    goto LABEL_29;
  }
  v7 = 20;
  if ( *((_DWORD *)this + 92) )
LABEL_27:
    v7 = 100;
  SetTimer(*((HWND *)this + 33), 1uLL, v7, 0LL);
LABEL_29:
  if ( !*((_DWORD *)this + 91) )
  {
    *((_DWORD *)this + 91) = 1;
    CCommandModuleInner::_StartRefreshEvent(this);
  }
LABEL_13:
  if ( v14 )
    DirectUI::Element::EndDefer(v13, v14);
}
