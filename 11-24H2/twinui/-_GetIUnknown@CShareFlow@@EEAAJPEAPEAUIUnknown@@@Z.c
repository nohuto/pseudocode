/*
 * XREFs of ?_GetIUnknown@CShareFlow@@EEAAJPEAPEAUIUnknown@@@Z @ 0x1803096A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareFlow::_GetIUnknown(
        __int64 (__fastcall ***this)(char *, GUID *, struct IUnknown **),
        struct IUnknown **a2)
{
  return (**(this - 3))((char *)this - 24, &GUID_00000000_0000_0000_c000_000000000046, a2);
}
