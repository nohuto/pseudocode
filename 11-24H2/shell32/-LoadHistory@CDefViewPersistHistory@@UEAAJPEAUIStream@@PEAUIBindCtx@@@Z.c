/*
 * XREFs of ?LoadHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803E5500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803E5634 (-_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefViewPersistHistory::LoadHistory(
        CDefViewPersistHistory *this,
        struct IStream *a2,
        struct IBindCtx *a3)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  ppv = 0LL;
  if ( PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0 )
  {
    v7 = 0LL;
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(ppv, &GUID_00000109_0000_0000_c000_000000000046, &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v7 + 40LL))(v7, a2) >= 0 )
        CDefViewPersistHistory::_LoadFromPropertyBag(this, (struct IPropertyBag *)ppv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
