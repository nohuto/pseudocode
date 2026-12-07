/*
 * XREFs of ?_RemoveInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDUIViewFrame::_RemoveInnerObject(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 (__fastcall *v2)(CFrameModule *, struct IUnknown *); // rax
  CFrameModule *v3; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, CFrameModule **))lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v3) >= 0 )
  {
    v2 = *(__int64 (__fastcall **)(CFrameModule *, struct IUnknown *))(*(_QWORD *)v3 + 32LL);
    if ( v2 == CFrameModule::SetInnerObject )
    {
      CFrameModule::SetInnerObject(v3, 0LL);
    }
    else
    {
      v2(v3, 0LL);
    }
    (*(void (__fastcall **)(CFrameModule *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
