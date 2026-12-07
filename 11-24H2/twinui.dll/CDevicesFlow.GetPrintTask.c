/*
 * XREFs of ?GetPrintTask@CDevicesFlow@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDevicesFlow::GetPrintTask(CDevicesFlow *this, struct IUnknown **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IUnknown **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IUnknown **))*((_QWORD *)this + 9);
  if ( v2 )
  {
    return (**v2)(v2, &GUID_00000000_0000_0000_c000_000000000046, a2);
  }
  else
  {
    return 2147943568LL;
  }
}
