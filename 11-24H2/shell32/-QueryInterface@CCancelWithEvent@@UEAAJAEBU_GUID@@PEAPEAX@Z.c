/*
 * XREFs of ?QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B99C0
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804B98E0 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCancelWithEvent::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT v6; // ebx
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-38h] BYREF
  QITAB pqit; // [rsp+28h] [rbp-30h] BYREF

  pqit.dwOffset = 0;
  pqit.piid = &GUID_00000029_0000_0000_c000_000000000046;
  v6 = QISearch(punkOuter, &pqit, riid, ppv);
  if ( v6 < 0 && _(riid, &IID_IMarshal) )
  {
    ppunkMarshal = 0LL;
    v6 = CoCreateFreeThreadedMarshaler(punkOuter, &ppunkMarshal);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(LPUNKNOWN, IID *, void **))ppunkMarshal->lpVtbl->QueryInterface)(
             ppunkMarshal,
             riid,
             ppv);
      ((void (__fastcall *)(LPUNKNOWN))ppunkMarshal->lpVtbl->Release)(ppunkMarshal);
    }
  }
  return (unsigned int)v6;
}
