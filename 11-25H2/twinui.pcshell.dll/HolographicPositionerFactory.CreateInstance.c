/*
 * XREFs of ?CreateInstance@HolographicPositionerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HolographicPositioner_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall HolographicPositionerFactory::CreateInstance(
        HolographicPositionerFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  if ( !a2 )
  {
    return HolographicPositioner_CreateInstance(a3, a4);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    22LL,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\HolographicPositionerFactory.h",
    (const char *)0x80040110LL);
  return 2147746064LL;
}
