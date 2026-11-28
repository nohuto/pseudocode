/*
 * XREFs of ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180062EC4
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180061470 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x180062E30 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x1800610C0 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::_InnerObjectDeepQueryInterface(
        struct IUnknown *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  struct IUnknown *UnknownFromElement; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Element *v9; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = -2147024809;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v8 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a1,
           &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5,
           &v8);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v8 + 24LL))(v8, &v9);
      if ( v4 >= 0 )
      {
        UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v9);
        if ( UnknownFromElement )
          v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))UnknownFromElement->lpVtbl->QueryInterface)(
                 UnknownFromElement,
                 &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
                 a3);
        else
          v4 = -2147467262;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v4;
}
