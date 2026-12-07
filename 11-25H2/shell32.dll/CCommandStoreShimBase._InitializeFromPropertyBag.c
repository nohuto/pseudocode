/*
 * XREFs of ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IEAAJPEAUIPropertyBag@@@Z
 * Callers:
 *     ?Initialize@CCommandStoreShimBase@@UEAAJPEBGPEAUIPropertyBag@@@Z
 *     ?Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callees:
 *     ?v_InitializeFromPropertyBag@CCommandStoreShimBase@@MEAAJPEAUIPropertyBag@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommandStoreShimBase::_InitializeFromPropertyBag(
        CCommandStoreShimBase *this,
        struct IPropertyBag *a2)
{
  __int64 v3; // r8
  int (__fastcall *v4)(CCommandStoreShimBase *, struct IPropertyBag *); // rax
  int v5; // eax

  v3 = *((_DWORD *)this + 28) == 0 ? 0x80004005 : 0;
  if ( a2 && !*((_DWORD *)this + 28) )
  {
    v4 = *(int (__fastcall **)(CCommandStoreShimBase *, struct IPropertyBag *))(*(_QWORD *)this + 48LL);
    if ( v4 == CCommandStoreShimBase::v_InitializeFromPropertyBag )
    {
      v5 = CCommandStoreShimBase::v_InitializeFromPropertyBag(this, a2);
    }
    else
    {
      v5 = ((__int64 (__fastcall *)(CCommandStoreShimBase *, struct IPropertyBag *, __int64))v4)(this, a2, v3);
    }
    LODWORD(v3) = v5;
    *((_DWORD *)this + 28) = v5 >= 0;
  }
  return (unsigned int)v3;
}
