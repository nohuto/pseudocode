/*
 * XREFs of ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x180093FC0
 * Callers:
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180093F70 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x180354898 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180092FE0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2A00 (-Release@CDefView@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetSelectedCount(CPreviewTitleAreaInner *this, unsigned int *a2)
{
  IUnknown *v2; // rcx
  HRESULT v4; // ebx
  __int64 (__fastcall *v5)(CDefView *, char, int *); // rax
  int v6; // eax
  void (*v7)(void); // rax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 27);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(v2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v4 >= 0 )
  {
    v10 = 0;
    v5 = *(__int64 (__fastcall **)(CDefView *, char, int *))(*(_QWORD *)ppvOut + 56LL);
    if ( v5 == CDefView::ItemCount )
      v6 = CDefView::ItemCount((CDefView *)ppvOut, 1, &v10);
    else
      v6 = v5((CDefView *)ppvOut, -2147483647, &v10);
    v4 = v6;
    if ( v6 >= 0 )
      *a2 = v10;
    v7 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v7 == (char *)CDefView::Release )
      CDefView::Release((CDefView *)ppvOut);
    else
      v7();
  }
  return (unsigned int)v4;
}
