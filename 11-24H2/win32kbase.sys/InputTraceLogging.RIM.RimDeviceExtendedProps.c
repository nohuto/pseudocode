/*
 * XREFs of ?RimDeviceExtendedProps@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 * Callers:
 *     ?RimDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 *     RIMApiSetCheckForLegacyTouchPad
 *     RIMMarkSiblingMouseDevice
 *     RIMSetExtendedPointerDeviceProperty
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444444444444444444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$01@@@Z
 *     ?LegacyFlagsToString@InputTraceLogging@@CAPEBDG@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::RIM::RimDeviceExtendedProps(const struct RIMDEV *a1)
{
  __int64 v1; // r8
  _DWORD *v2; // r9
  int v3; // eax
  __int64 v4; // r8
  char v5; // cf
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+F0h] [rbp-80h] BYREF
  int v10; // [rsp+F4h] [rbp-7Ch] BYREF
  int v11; // [rsp+F8h] [rbp-78h] BYREF
  int v12; // [rsp+FCh] [rbp-74h] BYREF
  int v13; // [rsp+100h] [rbp-70h] BYREF
  int v14; // [rsp+104h] [rbp-6Ch] BYREF
  int v15; // [rsp+108h] [rbp-68h] BYREF
  int v16; // [rsp+10Ch] [rbp-64h] BYREF
  int v17; // [rsp+110h] [rbp-60h] BYREF
  int v18; // [rsp+114h] [rbp-5Ch] BYREF
  int v19; // [rsp+118h] [rbp-58h] BYREF
  int v20; // [rsp+11Ch] [rbp-54h] BYREF
  int v21; // [rsp+120h] [rbp-50h] BYREF
  int v22; // [rsp+124h] [rbp-4Ch] BYREF
  int v23; // [rsp+128h] [rbp-48h] BYREF
  int v24; // [rsp+12Ch] [rbp-44h] BYREF
  int v25; // [rsp+130h] [rbp-40h] BYREF
  int v26; // [rsp+134h] [rbp-3Ch] BYREF
  int v27; // [rsp+138h] [rbp-38h] BYREF
  int v28; // [rsp+13Ch] [rbp-34h] BYREF
  __int64 v29; // [rsp+140h] [rbp-30h] BYREF
  int v30; // [rsp+160h] [rbp-10h] BYREF
  __int64 v31; // [rsp+168h] [rbp-8h] BYREF
  const char *v32; // [rsp+170h] [rbp+0h] BYREF
  __int64 v33; // [rsp+178h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a1 + 46) & 0x80u) == 0 )
  {
    v3 = *((_DWORD *)a1 + 12);
    if ( v3 )
    {
      if ( v3 == 1 && (unsigned int)dword_1402ACF00 > 4 && tlgKeywordOn((__int64)&dword_1402ACF00, 256LL) )
      {
        v5 = *(_DWORD *)(v7 + 500) & 1;
        v31 = v7;
        v30 = -v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1402ACF00,
          byte_14028732D,
          v7,
          v8,
          (__int64)&v31,
          (__int64)&v30);
      }
    }
    else if ( (unsigned int)dword_1402ACF00 > 4
           && (qword_1402ACF10 & 0x100) != 0
           && (qword_1402ACF18 & 0x100) == qword_1402ACF18 )
    {
      LOWORD(v30) = *((_WORD *)a1 + 444);
      v32 = InputTraceLogging::LegacyFlagsToString(v30);
      v5 = *(_DWORD *)(v4 + 912) & 1;
      v33 = v4;
      LODWORD(v31) = -v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>>(
        (__int64)&dword_1402ACF00,
        byte_1402872C0,
        v4,
        v6,
        (__int64)&v33,
        (__int64)&v31,
        (void **)&v32,
        (__int64)&v30);
    }
  }
  else if ( *(_DWORD *)(*((_QWORD *)a1 + 60) + 24LL) == 7
         && (unsigned int)dword_1402ACF00 > 4
         && tlgKeywordOn((__int64)&dword_1402ACF00, 256LL) )
  {
    v30 = v2[90];
    LODWORD(v31) = v2[89];
    LODWORD(v32) = v2[88];
    LODWORD(v33) = v2[87];
    v9 = v2[86];
    v10 = v2[85];
    v11 = v2[84];
    v12 = v2[83];
    v13 = v2[82];
    v14 = v2[81];
    v15 = v2[80];
    v16 = v2[79];
    v17 = v2[78];
    v18 = v2[77];
    v19 = v2[76];
    v20 = v2[75];
    v21 = v2[74];
    v22 = v2[73];
    v23 = v2[72];
    v24 = v2[71];
    v25 = v2[70];
    v26 = v2[69];
    v27 = v2[68];
    v28 = v2[67];
    v29 = v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1402ACF00,
      byte_14028737C,
      v1,
      (__int64)v2,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30);
  }
}
