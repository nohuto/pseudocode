/*
 * XREFs of ??$ColorFilterWithOptions@AEAKAEAKAEAK@AccessibilitySettingsTelemetry@@SAXAEAK00@Z @ 0x1803A35FC
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1803A4EFC (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002CAC0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettingsTraceLogging@@P6AXXZ@Z @ 0x1803A5E50 (-get@-$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettin.c)
 */

char __fastcall AccessibilitySettingsTelemetry::ColorFilterWithOptions<unsigned long &,unsigned long &,unsigned long &>(
        int *a1,
        int *a2,
        int *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+38h] [rbp-39h] BYREF
  int v11; // [rsp+3Ch] [rbp-35h] BYREF
  int v12; // [rsp+40h] [rbp-31h] BYREF
  __int64 v13; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v14[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v15; // [rsp+78h] [rbp+7h]
  __int64 v16; // [rsp+80h] [rbp+Fh]
  int *v17; // [rsp+88h] [rbp+17h]
  __int64 v18; // [rsp+90h] [rbp+1Fh]
  int *v19; // [rsp+98h] [rbp+27h]
  __int64 v20; // [rsp+A0h] [rbp+2Fh]
  __int64 *v21; // [rsp+A8h] [rbp+37h]
  __int64 v22; // [rsp+B0h] [rbp+3Fh]

  v6 = wil::details::static_lazy<AccessibilitySettingsTraceLogging>::get(
         a1,
         _lambda_91053f1c33a8d60f5c719a7612d63ba1_::_lambda_invoker_cdecl_);
  v7 = *(_DWORD **)(v6 + 8);
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v10 = *a3;
      v11 = *a2;
      v12 = *a1;
      v21 = &v13;
      v19 = &v10;
      v17 = &v11;
      v15 = &v12;
      v13 = 0x2000000LL;
      v22 = 8LL;
      v20 = 4LL;
      v18 = 4LL;
      v16 = 4LL;
      LOBYTE(v6) = tlgWriteTransfer_EventWriteTransfer(v8, byte_1804798DF, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return v6;
}
