/*
 * XREFs of ??$ColorFilterWithOptions@AEAKAEAKAEAK@AccessibilitySettingsTelemetry@@SAXAEAK00@Z @ 0x180241560
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x180242B94 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001BCC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800412A4 (-Provider@AccessibilitySettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall AccessibilitySettingsTelemetry::ColorFilterWithOptions<unsigned long &,unsigned long &,unsigned long &>(
        int *a1,
        int *a2,
        int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r10
  int v8; // ecx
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

  v6 = AccessibilitySettingsTraceLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v8 = *a3;
      v11 = *a2;
      v12 = *a1;
      v21 = &v13;
      v19 = &v10;
      v17 = &v11;
      v15 = &v12;
      v10 = v8;
      v13 = 0x2000000LL;
      v22 = 8LL;
      v20 = 4LL;
      v18 = 4LL;
      v16 = 4LL;
      LOBYTE(v6) = tlgWriteTransfer_EventWriteTransfer(v7, byte_18035A258, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return (char)v6;
}
