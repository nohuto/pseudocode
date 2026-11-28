/*
 * XREFs of ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x18054B39C
 * Callers:
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B48C (-_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18012910C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_AddAggregatorCookieIfAvailable(
        CDelegateFolderBaseNoUI *this,
        struct IPropertyBag *a2,
        struct IBindCtx *a3)
{
  int v3; // ebx
  void *v5; // r9
  __int64 (__fastcall **v6)(void *, GUID *, __int64 *); // rax
  HRESULT v7; // eax
  CDelegateFolderBaseNoUI *value; // [rsp+40h] [rbp+20h] BYREF
  void *v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  value = this;
  v3 = 0;
  v10 = 0LL;
  if ( a3
    && (int)GetObjectFromBindCtx(a3, L"ProgressAggregatorProvider", &GUID_00000000_0000_0000_c000_000000000046, &v10) >= 0 )
  {
    LODWORD(value) = 0;
    v3 = -2147467262;
    v5 = v10;
    if ( v10 )
    {
      v6 = *(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v10;
      v11 = 0LL;
      v3 = (*v6)(v10, &GUID_61543de8_8d55_421e_8bed_99751e938bcc, &v11);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, GUID *, CDelegateFolderBaseNoUI **))(*(_QWORD *)v11 + 24LL))(
               v11,
               &IID_IBrowserProgressAggregator,
               &value);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v5 = v10;
    }
    if ( v3 >= 0 )
    {
      v7 = PSPropertyBag_WriteDWORD(a2, L"AggregatorCookie", (DWORD)value);
      v5 = v10;
      v3 = v7;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
