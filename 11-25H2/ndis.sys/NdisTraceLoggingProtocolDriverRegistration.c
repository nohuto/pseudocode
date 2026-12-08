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
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  char v17; // r11
  bool v18; // [rsp+88h] [rbp-29h] BYREF
  char v19; // [rsp+89h] [rbp-28h] BYREF
  unsigned __int8 v20; // [rsp+8Ah] [rbp-27h] BYREF
  char v21; // [rsp+8Bh] [rbp-26h] BYREF
  char v22; // [rsp+8Ch] [rbp-25h] BYREF
  char v23; // [rsp+8Dh] [rbp-24h] BYREF
  char v24; // [rsp+8Eh] [rbp-23h] BYREF
  char v25; // [rsp+8Fh] [rbp-22h] BYREF
  char v26[8]; // [rsp+90h] [rbp-21h] BYREF
  _UNICODE_STRING v27; // [rsp+98h] [rbp-19h]
  unsigned __int64 v28; // [rsp+A8h] [rbp-9h]
  __int64 v29; // [rsp+B0h] [rbp-1h] BYREF
  void *v30; // [rsp+B8h] [rbp+7h]
  int v31; // [rsp+C0h] [rbp+Fh] BYREF
  unsigned int v32[5]; // [rsp+C4h] [rbp+13h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+27h]

  if ( NdisTelemetryShouldEmitBudgetOnlyMeasures(12) )
  {
    v8 = *a2;
    Flags = 0;
    v28 = *(_QWORD *)&a2[1].Length;
    IsIPv6 = 0;
    v11 = 1;
    v27 = v8;
    if ( a1 )
    {
      Name = a1->Name;
      IsIPv6 = a1->IsIPv6;
      Flags = a1->Flags;
      LODWORD(v28) = *(_DWORD *)&a1->MajorNdisVersion;
      v13 = 1;
      BYTE4(v28) = 1;
      v27 = Name;
    }
    else
    {
      v13 = BYTE4(v28);
    }
    if ( !v13 || v27.Length > v27.MaximumLength || (v27.Length & 1) != 0 || v27.Length && !v27.Buffer )
    {
      v11 = 0;
    }
    v29 = 0x20000LL;
    v30 = &unk_1400FD9E8;
    if ( !v11 )
    {
      v33 = 0LL;
      v28 = 0LL;
    }
    if ( (unsigned int)dword_1401227E8 > 5 && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL) )
    {
      LOWORD(v14) = 2 * ((unsigned __int16)v14 >> 1);
      v23 = BYTE3(v28);
      v24 = BYTE2(v28);
      v26[0] = v28;
      v18 = a1 != 0LL;
      v19 = v15;
      v31 = a4;
      v32[0] = Flags;
      v20 = IsIPv6;
      v21 = v17;
      v22 = a3;
      v25 = BYTE1(v28);
      v29 = v16;
      LOWORD(v30) = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v28 >> 8,
        byte_1401096DC,
        v14,
        v15,
        &v29,
        (__int64)v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)v32,
        (__int64)&v31,
        (__int64)&v19,
        (__int64)&v18);
    }
  }
}
