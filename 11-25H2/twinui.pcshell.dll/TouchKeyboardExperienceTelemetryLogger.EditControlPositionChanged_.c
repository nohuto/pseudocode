/*
 * XREFs of ?EditControlPositionChanged_@TouchKeyboardExperienceTelemetryLogger@@QEBAXPEBGAEBURect@Foundation@Windows@@11@Z
 * Callers:
 *     ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@55555555555@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::EditControlPositionChanged_(
        TouchKeyboardExperienceTelemetryLogger *this,
        const unsigned __int16 *a2,
        const struct Windows::Foundation::Rect *a3,
        const struct Windows::Foundation::Rect *a4,
        const struct Windows::Foundation::Rect *a5)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  int v12; // ecx
  int v13; // [rsp+98h] [rbp+Fh] BYREF
  int v14; // [rsp+9Ch] [rbp+13h] BYREF
  int v15; // [rsp+A0h] [rbp+17h] BYREF
  int v16; // [rsp+A4h] [rbp+1Bh] BYREF
  int v17; // [rsp+A8h] [rbp+1Fh] BYREF
  int v18; // [rsp+ACh] [rbp+23h] BYREF
  int v19; // [rsp+B0h] [rbp+27h] BYREF
  int v20; // [rsp+B4h] [rbp+2Bh] BYREF
  int v21; // [rsp+B8h] [rbp+2Fh] BYREF
  int v22; // [rsp+BCh] [rbp+33h] BYREF
  int v23; // [rsp+C0h] [rbp+37h] BYREF
  const WCHAR *v24; // [rsp+C8h] [rbp+3Fh] BYREF
  __int64 v25; // [rsp+D0h] [rbp+47h] BYREF
  TouchKeyboardExperienceTelemetryLogger *v26; // [rsp+E8h] [rbp+5Fh] BYREF

  v26 = this;
  v8 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    if ( tlgKeywordOn((__int64)v8, 0x400000000000LL) )
    {
      v24 = a2;
      v25 = 0x1000000LL;
      v12 = *((_DWORD *)a5 + 3);
      v13 = *((_DWORD *)a5 + 2);
      v14 = *((_DWORD *)a5 + 1);
      v15 = *(_DWORD *)a5;
      v16 = *((_DWORD *)a4 + 3);
      v17 = *((_DWORD *)a4 + 2);
      v18 = *((_DWORD *)a4 + 1);
      v19 = *(_DWORD *)a4;
      v20 = *((_DWORD *)a3 + 3);
      v21 = *((_DWORD *)a3 + 2);
      v22 = *((_DWORD *)a3 + 1);
      v23 = *(_DWORD *)a3;
      LODWORD(v26) = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        byte_180885112,
        v9,
        v10,
        (__int64)&v25,
        &v24,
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
        (__int64)&v26);
    }
  }
}
