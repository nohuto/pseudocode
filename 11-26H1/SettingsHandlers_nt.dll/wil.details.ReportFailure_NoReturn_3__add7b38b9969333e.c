/*
 * XREFs of ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z
 * Callers:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 * Callees:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEB_W_NPEA_W_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     _alloca_probe
 *     memset_0
 */

void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v9; // r8
  __int64 v10; // r9
  const struct wil::FailureInfo *v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-1508h]
  __int64 v13; // [rsp+30h] [rbp-14F8h]
  __int64 v14; // [rsp+40h] [rbp-14E8h]
  __int64 v15; // [rsp+48h] [rbp-14E0h]
  __int64 v16; // [rsp+58h] [rbp-14D0h]
  __int64 v17; // [rsp+68h] [rbp-14C0h]
  __int64 v18; // [rsp+70h] [rbp-14B8h]
  _BYTE v19[160]; // [rsp+80h] [rbp-14A8h] BYREF
  _BYTE v20[1024]; // [rsp+120h] [rbp-1408h] BYREF
  WCHAR v21[2052]; // [rsp+520h] [rbp-1008h] BYREF

  memset_0(v19, 0, 0x98uLL);
  wil::details::LogFailure(a1, a2, v9, v10, v12, a6, v13, a7, v14, v15, v21, v16, v20, v17, v18, (unsigned __int64)v19);
  wil::details::WilFailFast((wil::details *)v19, v11);
}
