/*
 * XREFs of ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 * Callers:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 * Callees:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 */

void __fastcall wil::details::ReportFailure_Return<1>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7)
{
  const struct wil::FailureInfo *v9; // rdx
  __int64 v10; // [rsp+48h] [rbp-14F0h]
  __int64 v11; // [rsp+58h] [rbp-14E0h]
  __int64 v12; // [rsp+68h] [rbp-14D0h]
  _BYTE v13[160]; // [rsp+80h] [rbp-14B8h] BYREF
  _BYTE v14[1024]; // [rsp+120h] [rbp-1418h] BYREF
  _BYTE v15[4096]; // [rsp+520h] [rbp-1018h] BYREF

  memset_0(v13, 0, 0x98uLL);
  wil::details::LogFailure(
    a1,
    a2,
    (__int64)"wil",
    0LL,
    0LL,
    a6,
    1,
    a7,
    0LL,
    v10,
    (wil *)v15,
    v11,
    v14,
    v12,
    0,
    (unsigned __int64)v13);
  if ( (v13[4] & 1) != 0 )
  {
    wil::details::WilFailFast((wil::details *)v13, v9);
  }
}
