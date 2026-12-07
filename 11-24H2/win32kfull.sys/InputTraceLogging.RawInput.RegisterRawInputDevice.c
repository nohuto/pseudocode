/*
 * XREFs of ?RegisterRawInputDevice@RawInput@InputTraceLogging@@SAXPEBUtagRAWINPUTDEVICE@@@Z
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@5@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::RawInput::RegisterRawInputDevice(
        const struct tagRAWINPUTDEVICE *a1,
        __int64 a2,
        __int64 a3)
{
  const struct tagRAWINPUTDEVICE *v3; // r9
  USHORT usUsage; // ax
  unsigned __int8 *v5; // rdx
  DWORD dwFlags; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  __int16 v9; // r11
  DWORD v10; // [rsp+50h] [rbp+10h] BYREF
  HWND hwndTarget; // [rsp+58h] [rbp+18h] BYREF
  int v12; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF

  v3 = a1;
  if ( a1->usUsagePage != 1 )
  {
    goto LABEL_18;
  }
  usUsage = a1->usUsage;
  if ( usUsage == 2 )
  {
    if ( (unsigned int)dword_1403BEC60 > 4
      && (qword_1403BEC70 & 0x40000) != 0
      && (qword_1403BEC78 & 0x40000) == qword_1403BEC78 )
    {
      v5 = (unsigned __int8 *)&unk_140387A89;
      hwndTarget = a1->hwndTarget;
      dwFlags = a1->dwFlags;
LABEL_7:
      v10 = dwFlags;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1403BEC60,
        v5,
        a3,
        (__int64)v3,
        (__int64)&v10,
        (__int64)&hwndTarget);
      return;
    }
    return;
  }
  if ( usUsage != 6 )
  {
LABEL_18:
    if ( (unsigned int)dword_1403BEC60 > 4 && tlgKeywordOn((__int64)&dword_1403BEC60, 0x40000LL) )
    {
      LOWORD(v10) = *(_WORD *)(v8 + 2);
      v13 = *(_QWORD *)(v8 + 8);
      v12 = *(_DWORD *)(v8 + 4);
      LOWORD(hwndTarget) = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
        (__int64)&dword_1403BEC60,
        byte_140387ACE,
        v7,
        v8,
        (__int64)&v12,
        (__int64)&v13,
        (__int64)&hwndTarget,
        (__int64)&v10);
    }
    return;
  }
  if ( (unsigned int)dword_1403BEC60 > 4 && tlgKeywordOn((__int64)&dword_1403BEC60, 0x40000LL) )
  {
    v5 = (unsigned __int8 *)&unk_140387B23;
    hwndTarget = v3->hwndTarget;
    dwFlags = v3->dwFlags;
    goto LABEL_7;
  }
}
