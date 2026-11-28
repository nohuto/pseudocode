/*
 * XREFs of ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x180149120
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180032910 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?_RemoveInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180149090 (-_RemoveInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameModule::SetInnerObject(CFrameModule *this, struct IUnknown *a2)
{
  DirectUI::Element *v2; // rdi
  int v4; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Element *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = (CFrameModule *)((char *)this - 224);
  DirectUI::Element::RemoveAll((CFrameModule *)((char *)this - 224));
  v4 = -2147467259;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v7 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5,
           &v7);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v7 + 24LL))(v7, &v8);
      if ( v4 >= 0 )
        DirectUI::Element::Add(v2, v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
