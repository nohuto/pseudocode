/*
 * XREFs of ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callers:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callees:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     _alloca_probe
 *     memset_0
 */

void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  const struct wil::FailureInfo *v11; // rdx
  char v12; // [rsp+48h] [rbp-14F0h]
  _BYTE v13[160]; // [rsp+80h] [rbp-14B8h] BYREF
  _BYTE v14[4120]; // [rsp+520h] [rbp-1018h] BYREF

  memset_0(v13, 0, 0x98uLL);
  v12 = 0;
  wil::details::LogFailure(a1, a2, a3, 0LL, 0LL, a6, 3, a7, a8, v12, v14);
  wil::details::WilFailFast((wil::details *)v13, v11);
}
