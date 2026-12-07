/*
 * XREFs of ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callers:
 *     ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 * Callees:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z
 *     ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall __noreturn wil::details::ReportFailure_NoReturn<0>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        _WORD *a8)
{
  bool v10; // r14
  const struct wil::FailureInfo *v12; // rdx
  const struct wil::FailureInfo *v13; // rdx
  __int64 v14; // [rsp+48h] [rbp-1500h]
  __int64 v15; // [rsp+58h] [rbp-14F0h]
  __int64 v16; // [rsp+68h] [rbp-14E0h]
  _BYTE v17[160]; // [rsp+80h] [rbp-14C8h] BYREF
  _BYTE v18[1024]; // [rsp+120h] [rbp-1428h] BYREF
  _BYTE v19[4136]; // [rsp+520h] [rbp-1028h] BYREF

  v10 = g_pfnThrowPlatformException != 0;
  memset_0(v17, 0, 0x98uLL);
  wil::details::LogFailure(
    a1,
    a2,
    a3,
    0LL,
    0LL,
    a6,
    0,
    a7,
    a8,
    v14,
    (wil *)v19,
    v15,
    v18,
    v16,
    0,
    (unsigned __int64)v17);
  if ( (v17[4] & 1) != 0 )
  {
    wil::details::WilFailFast((wil::details *)v17, v12);
  }
  if ( v10 )
  {
    ((void (__fastcall *)(_BYTE *, _BYTE *))g_pfnThrowPlatformException)(v17, v19);
  }
  wil::ThrowResultException((wil *)v17, v12);
  wil::details::WilFailFast((wil::details *)v17, v13);
}
