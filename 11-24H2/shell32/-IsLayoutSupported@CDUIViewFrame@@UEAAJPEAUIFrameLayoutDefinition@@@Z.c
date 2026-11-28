/*
 * XREFs of ?IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1801AD9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x180091CAC (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::IsLayoutSupported(CDUIViewFrame *this, struct IFrameLayoutDefinition *a2)
{
  __int64 v2; // rax
  int v4; // ebx
  struct IUnknown *v6; // [rsp+20h] [rbp-28h] BYREF
  struct IUnknown *v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_QWORD *)a2;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct IFrameLayoutDefinition *, struct IUnknown **))(v2 + 24))(a2, &v6);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = CDUIViewFrame::_AdjustLayout((CDUIViewFrame *)((char *)this - 16), v6, &v7, 0LL);
    if ( v4 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
    ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v4;
}
