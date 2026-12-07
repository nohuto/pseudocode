/*
 * XREFs of ?NdisTraceLoggingProtocolDriverRegistration@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@AEBUNdisProtocolRegistrationIdentity@@EH@Z
 * Callers:
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@444444AEBU?$_tlgWrapperByVal@$03@@544@Z
 *     _tlgKeywordOn
 *     NdisTelemetryShouldEmitBudgetOnlyMeasures
 */

void __fastcall NdisTraceLoggingProtocolDriverRegistration(
        struct _NDIS_PROTOCOL_BLOCK *a1,
        _UNICODE_STRING *a2,
        char a3,
        int a4)
{
  _UNICODE_STRING v8; // xmm0
  unsigned int Flags; // esi
  unsigned __int8 IsIPv6; // di
  char v11; // r9
  _UNICODE_STRING Name; // xmm0
  char v13; // al
  __int64 Length; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r10
  char v18; // r11
  bool v19; // [rsp+88h] [rbp-29h] BYREF
  char v20; // [rsp+89h] [rbp-28h] BYREF
  unsigned __int8 v21; // [rsp+8Ah] [rbp-27h] BYREF
  char v22; // [rsp+8Bh] [rbp-26h] BYREF
  char v23; // [rsp+8Ch] [rbp-25h] BYREF
  char v24; // [rsp+8Dh] [rbp-24h] BYREF
  char v25; // [rsp+8Eh] [rbp-23h] BYREF
  char v26; // [rsp+8Fh] [rbp-22h] BYREF
  char v27[8]; // [rsp+90h] [rbp-21h] BYREF
  _UNICODE_STRING v28; // [rsp+98h] [rbp-19h]
  unsigned __int64 v29; // [rsp+A8h] [rbp-9h]
  __m128i v30; // [rsp+B0h] [rbp-1h] BYREF
  int v31; // [rsp+C0h] [rbp+Fh] BYREF
  unsigned int v32[5]; // [rsp+C4h] [rbp+13h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+27h]

  if ( !NdisTelemetryShouldEmitBudgetOnlyMeasures(12) )
  {
    return;
  }
  v8 = *a2;
  Flags = 0;
  v29 = *(_QWORD *)&a2[1].Length;
  IsIPv6 = 0;
  v11 = 1;
  v28 = v8;
  if ( a1 )
  {
    Name = a1->Name;
    IsIPv6 = a1->IsIPv6;
    Flags = a1->Flags;
    LODWORD(v29) = *(_DWORD *)&a1->MajorNdisVersion;
    v13 = 1;
    BYTE4(v29) = 1;
    v28 = Name;
  }
  else
  {
    v13 = BYTE4(v29);
  }
  Length = v28.Length;
  if ( !v13 || v28.Length > v28.MaximumLength || (v28.Length & 1) != 0 || v28.Length && !v28.Buffer )
  {
    v11 = 0;
  }
  v30.m128i_i64[0] = 0x20000LL;
  v30.m128i_i64[1] = (__int64)&unk_1400FD9E8;
  if ( v11 )
  {
    if ( v28.Length )
    {
      goto LABEL_15;
    }
  }
  else
  {
    v33 = 0LL;
    v29 = 0LL;
  }
  Length = (unsigned int)_mm_cvtsi128_si32(v30);
LABEL_15:
  if ( (unsigned int)dword_1401227E8 > 5 && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL, Length) )
  {
    LOWORD(v15) = 2 * ((unsigned __int16)v15 >> 1);
    v24 = BYTE3(v29);
    v25 = BYTE2(v29);
    v27[0] = v29;
    v19 = a1 != 0LL;
    v20 = v16;
    v31 = a4;
    v32[0] = Flags;
    v21 = IsIPv6;
    v22 = v18;
    v23 = a3;
    v26 = BYTE1(v29);
    v30.m128i_i64[0] = v17;
    v30.m128i_i16[4] = v15;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v29 >> 8,
      byte_1401096DC,
      v15,
      v16,
      v30.m128i_i64,
      (__int64)v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)v32,
      (__int64)&v31,
      (__int64)&v20,
      (__int64)&v19);
  }
}
