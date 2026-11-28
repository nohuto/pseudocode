/*
 * XREFs of ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006CB40
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017470 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18006D800 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006D860 (-QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDUIViewFrame::_GetPerBrowserPropertyBag(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  IUnknown *v8; // rcx
  HRESULT v9; // edi
  CCallbackPropertyBag *v10; // rax
  CCallbackPropertyBag *v11; // rbx
  void *v12; // rcx
  __int64 (__fastcall *v13)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *v15)(CCallbackPropertyBag *__hidden); // rax
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF

  ppvOut = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
  if ( v7 )
    v8 = (IUnknown *)*((_QWORD *)this + 13);
  else
    v8 = (IUnknown *)*((_QWORD *)this + 17);
  v9 = IUnknown_QueryService(v8, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
  if ( v9 >= 0 )
  {
    v10 = (CCallbackPropertyBag *)operator new(0x28uLL);
    v11 = v10;
    if ( v10 )
    {
      v12 = ppvOut;
      *(_QWORD *)v10 = &CCallbackPropertyBag::`vftable';
      *((_DWORD *)v10 + 2) = 1;
      *((_QWORD *)v10 + 2) = this;
      *((_QWORD *)v10 + 3) = CDUIViewFrame::s_PropertyWriteCallback;
      *((_QWORD *)v10 + 4) = v12;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v13 = **(__int64 (__fastcall ***)(CCallbackPropertyBag *__hidden, const struct _GUID *, void **))v11;
      if ( v13 == CCallbackPropertyBag::QueryInterface )
        Interface = CCallbackPropertyBag::QueryInterface(v11, a3, a4);
      else
        Interface = v13(v11, a3, a4);
      v9 = Interface;
      v15 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)v11 + 16LL);
      if ( v15 == CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release(v11);
      else
        v15(v11);
    }
    else
    {
      v9 = -2147024882;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v9;
}
