/*
 * XREFs of ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IEAAJPEAUIPropertyBag@@@Z @ 0x180155BE0
 * Callers:
 *     ?Initialize@CCommandStoreShimBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1801BEC30 (-Initialize@CCommandStoreShimBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803E8950 (-Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?v_InitializeFromPropertyBag@CCommandStoreShimBase@@MEAAJPEAUIPropertyBag@@@Z @ 0x180155C50 (-v_InitializeFromPropertyBag@CCommandStoreShimBase@@MEAAJPEAUIPropertyBag@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandStoreShimBase::_InitializeFromPropertyBag(
        CCommandStoreShimBase *this,
        struct IPropertyBag *a2)
{
  __int64 v3; // r8
  int (*v4)(CCommandStoreShimBase *__hidden, struct IPropertyBag *); // rax
  int v5; // eax

  v3 = *((_DWORD *)this + 28) == 0 ? 0x80004005 : 0;
  if ( a2 && !*((_DWORD *)this + 28) )
  {
    v4 = *(int (**)(CCommandStoreShimBase *__hidden, struct IPropertyBag *))(*(_QWORD *)this + 48LL);
    if ( v4 == CCommandStoreShimBase::v_InitializeFromPropertyBag )
      v5 = CCommandStoreShimBase::v_InitializeFromPropertyBag(this, a2);
    else
      v5 = ((__int64 (__fastcall *)(CCommandStoreShimBase *, struct IPropertyBag *, __int64))v4)(this, a2, v3);
    LODWORD(v3) = v5;
    *((_DWORD *)this + 28) = v5 >= 0;
  }
  return (unsigned int)v3;
}
