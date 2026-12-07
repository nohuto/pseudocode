/*
 * XREFs of ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 * Callers:
 *     RIMIDE_InjectGenericHidInput
 *     RIMIDEInjectDeviceInput
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RIMIDEInjectMouseFromMouseInputStruct
 *     SynthesizeMitTouchInput
 *     SynthesizeTouchInputContainer
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@44AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?InjectionSourceToString@InputTraceLogging@@CAPEBDW4InputTracing_RimInjectionSource@@@Z
 *     ?PointerDeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     ?PointerInjectionType@InputTraceLogging@@CAPEBDW4tagPOINTER_INJECTION_TYPE@@@Z
 *     _tlgKeywordOn
 */

char __fastcall InputTraceLogging::RIM::InjectInput(__int64 a1)
{
  int v1; // eax
  int v3; // r8d
  __int64 v4; // r9
  int v5; // r10d
  const char *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int8 *v9; // rdx
  int v10; // r8d
  __int64 v11; // r9
  int v12; // r10d
  __int64 v13; // r9
  int v14; // r10d
  __int64 v15; // rcx
  const char *v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  const char *v20; // rax
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // r10d
  const char *v24; // r9
  __int64 v25; // r8
  const char *v27; // [rsp+50h] [rbp-20h] BYREF
  const char *v28; // [rsp+58h] [rbp-18h] BYREF
  const char *v29; // [rsp+60h] [rbp-10h] BYREF
  const char *v30; // [rsp+68h] [rbp-8h] BYREF
  int v31; // [rsp+80h] [rbp+10h] BYREF
  __int64 v32; // [rsp+98h] [rbp+28h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 != 2 )
  {
    if ( v1 )
    {
      if ( v1 != 1 )
      {
        return v1;
      }
      if ( (unsigned int)dword_1402ACF00 <= 4 )
      {
        return v1;
      }
      LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1402ACF00, 256LL);
      if ( !(_BYTE)v1 )
      {
        return v1;
      }
      v31 = v10;
      v32 = v11;
      v6 = InputTraceLogging::InjectionSourceToString(v12);
      v9 = (unsigned __int8 *)&unk_140287F35;
    }
    else
    {
      if ( (unsigned int)dword_1402ACF00 <= 4 )
      {
        return v1;
      }
      LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1402ACF00, 256LL);
      if ( !(_BYTE)v1 )
      {
        return v1;
      }
      v31 = v3;
      v32 = v4;
      v6 = InputTraceLogging::InjectionSourceToString(v5);
      v9 = (unsigned __int8 *)&unk_140287EF8;
    }
    v30 = v6;
    LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                   (__int64)&dword_1402ACF00,
                   v9,
                   v7,
                   v8,
                   (void **)&v30,
                   (__int64)&v32,
                   (__int64)&v31);
    return v1;
  }
  v1 = *(_DWORD *)(a1 + 184);
  if ( (v1 & 0x80u) == 0 )
  {
    if ( (unsigned int)dword_1402ACF00 > 4 )
    {
      LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1402ACF00, 256LL);
      if ( (_BYTE)v1 )
      {
        v15 = *(_QWORD *)(v13 + 472);
        v31 = *(unsigned __int16 *)(v15 + 18);
        LODWORD(v32) = *(unsigned __int16 *)(v15 + 16);
        v30 = InputTraceLogging::InjectionSourceToString(v14);
        v29 = v16;
        LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                       (__int64)&dword_1402ACF00,
                       byte_140287EB2,
                       v17,
                       (__int64)v16,
                       (__int64)&v29,
                       (void **)&v30,
                       (__int64)&v32,
                       (__int64)&v31);
      }
    }
  }
  else if ( (unsigned int)dword_1402ACF00 > 4 && (qword_1402ACF10 & 0x100) != 0 )
  {
    LOBYTE(v1) = 0;
    if ( (qword_1402ACF18 & 0x100) == qword_1402ACF18 )
    {
      v18 = *(_QWORD *)(a1 + 472);
      v19 = *(_QWORD *)(a1 + 480);
      v31 = *(unsigned __int16 *)(v18 + 18);
      LODWORD(v32) = *(unsigned __int16 *)(v18 + 16);
      v20 = InputTraceLogging::PointerInjectionType(*(_DWORD *)(v19 + 364));
      v22 = *(_DWORD *)(v21 + 24);
      v27 = v20;
      v28 = InputTraceLogging::PointerDeviceTypeToString(v22);
      v29 = InputTraceLogging::InjectionSourceToString(v23);
      v30 = v24;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)&dword_1402ACF00,
                     byte_140287E46,
                     v25,
                     (__int64)v24,
                     (__int64)&v30,
                     (void **)&v29,
                     (void **)&v28,
                     (void **)&v27,
                     (__int64)&v32,
                     (__int64)&v31);
    }
  }
  return v1;
}
