/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x180092D50
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800929D0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180091120 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180092FE0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180093038 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Release@CDefView@@W7EAAKXZ @ 0x1802E6E60 (-Release@CDefView@@W7EAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this)
{
  CDefView *v2; // rcx
  int (*v3)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int v4; // eax
  __int64 (__fastcall *v5)(CDefView *__hidden, unsigned int, int *); // rax
  unsigned int v6; // edi
  CDefView *v7; // rcx
  void (*v8)(void); // rax
  IUnknown *v9; // rcx
  IUnknown *v10; // rcx
  __int64 v11; // r8
  CDefView *v12; // [rsp+30h] [rbp-30h] BYREF
  struct IFrameLayoutDefinition *v13; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v16; // [rsp+50h] [rbp-10h] BYREF

  v12 = 0LL;
  v2 = (CDefView *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    v3 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))v2;
    v4 = v3 == CDefView::QueryInterface
       ? CDefView::QueryInterface(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v12)
       : ((__int64 (__fastcall *)(CDefView *, GUID *, CDefView **))v3)(
           v2,
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v12);
    if ( v4 >= 0 )
    {
      v16 = 0;
      v5 = *(__int64 (__fastcall **)(CDefView *__hidden, unsigned int, int *))(*(_QWORD *)v12 + 56LL);
      if ( v5 == CDefView::ItemCount )
        CDefView::ItemCount(v12, 2u, &v16);
      else
        v5(v12, 2u, &v16);
      if ( v16 )
      {
        v6 = 0;
        if ( !*((_DWORD *)this + 50) )
        {
LABEL_10:
          v7 = v12;
          *((_DWORD *)this + 50) = v6;
          v8 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
          if ( (char *)v8 == (char *)CDefView::Release )
            CDefView::Release();
          else
            v8();
          return;
        }
      }
      else
      {
        v6 = 1;
      }
      v9 = (IUnknown *)*((_QWORD *)this + 13);
      phwnd = 0LL;
      if ( IUnknown_GetWindow(v9, &phwnd) >= 0 )
      {
        v10 = (IUnknown *)*((_QWORD *)this + 17);
        ppidl = 0LL;
        if ( SHGetIDListFromObject(v10, &ppidl) >= 0 )
        {
          v13 = 0LL;
          if ( (int)GetLayoutDefinitionAllowRedirect(v6, ppidl, phwnd, (char *)this + 184, &v13) >= 0 )
          {
            CDUIViewFrame::SetLayoutDefinition((CDUIViewFrame *)((char *)this + 16), v13, v11);
            (*(void (__fastcall **)(struct IFrameLayoutDefinition *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          ILFree(ppidl);
        }
      }
      goto LABEL_10;
    }
  }
}
