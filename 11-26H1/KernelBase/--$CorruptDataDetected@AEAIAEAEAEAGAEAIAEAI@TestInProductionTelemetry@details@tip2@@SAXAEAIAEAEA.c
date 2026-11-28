/*
 * XREFs of ??$CorruptDataDetected@AEAIAEAEAEAGAEAIAEAI@TestInProductionTelemetry@details@tip2@@SAXAEAIAEAEAEAG00@Z @ 0x180161388
 * Callers:
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x18012E4C0 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip2@@P6AXXZ@Z @ 0x180073200 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProducti.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

char __fastcall tip2::details::TestInProductionTelemetry::CorruptDataDetected<unsigned int &,unsigned char &,unsigned short &,unsigned int &,unsigned int &>(
        int *a1,
        char *a2,
        __int16 *a3,
        int *a4,
        int *a5)
{
  _QWORD *v9; // rax
  __int64 v10; // r10
  int v11; // ecx
  char v13; // [rsp+30h] [rbp-81h] BYREF
  __int16 v14; // [rsp+32h] [rbp-7Fh] BYREF
  int v15; // [rsp+34h] [rbp-7Dh] BYREF
  int v16; // [rsp+38h] [rbp-79h] BYREF
  int v17; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v18; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v19[32]; // [rsp+50h] [rbp-61h] BYREF
  int *v20; // [rsp+70h] [rbp-41h]
  __int64 v21; // [rsp+78h] [rbp-39h]
  char *v22; // [rsp+80h] [rbp-31h]
  __int64 v23; // [rsp+88h] [rbp-29h]
  __int16 *v24; // [rsp+90h] [rbp-21h]
  __int64 v25; // [rsp+98h] [rbp-19h]
  int *v26; // [rsp+A0h] [rbp-11h]
  __int64 v27; // [rsp+A8h] [rbp-9h]
  int *v28; // [rsp+B0h] [rbp-1h]
  __int64 v29; // [rsp+B8h] [rbp+7h]
  __int64 *v30; // [rsp+C0h] [rbp+Fh]
  __int64 v31; // [rsp+C8h] [rbp+17h]

  v9 = wil::details::static_lazy<tip2::details::TestInProductionTelemetry>::get();
  if ( *(_DWORD *)v9[1] > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn(v9[1], 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v31 = 8LL;
      v18 = 0x1000000LL;
      v29 = 4LL;
      v11 = *a5;
      v16 = *a4;
      v14 = *a3;
      v13 = *a2;
      v17 = *a1;
      v30 = &v18;
      v28 = &v15;
      v26 = &v16;
      v24 = &v14;
      v22 = &v13;
      v20 = &v17;
      v15 = v11;
      v27 = 4LL;
      v25 = 2LL;
      v23 = 1LL;
      v21 = 4LL;
      LOBYTE(v9) = tlgWriteTransfer_EventWriteTransfer(v10, byte_18036D8D6, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  return (char)v9;
}
