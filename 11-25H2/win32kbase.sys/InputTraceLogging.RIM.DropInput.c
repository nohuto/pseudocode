/*
 * XREFs of ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 * Callers:
 *     rimObsDeliverToExclusiveObservers
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessHidInput
 *     rimProcessInjectedDeviceBuffers
 *     rimProcessMouseInput
 *     RIMQueueKeyboardInput
 *     RIMQueueMouseInput
 *     rimSignalReadComplete
 *     rimStackAttachAndProcessInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?DropReasonToString@InputTraceLogging@@CAPEBDW4DropReason@RIM@1@@Z
 *     _tlgKeywordOn
 */

char __fastcall InputTraceLogging::RIM::DropInput(__int64 a1, int a2)
{
  int v2; // eax
  int v3; // r9d
  const char *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int8 *v7; // rdx
  int v8; // r9d
  int v9; // r9d
  const char *v11; // [rsp+40h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  if ( !v2 )
  {
    if ( (unsigned int)dword_1402ADF38 > 4 )
    {
      LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1402ADF38, 256LL);
      if ( (_BYTE)v2 )
      {
        v4 = InputTraceLogging::DropReasonToString(v9);
        v7 = (unsigned __int8 *)&unk_140288DDC;
        goto LABEL_16;
      }
    }
    return v2;
  }
  if ( v2 != 2 )
  {
    if ( v2 != 1 )
    {
      return v2;
    }
    if ( (unsigned int)dword_1402ADF38 <= 4 )
    {
      return v2;
    }
    LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1402ADF38, 256LL);
    if ( !(_BYTE)v2 )
    {
      return v2;
    }
    v4 = InputTraceLogging::DropReasonToString(v8);
    v7 = (unsigned __int8 *)&unk_140288DA5;
LABEL_16:
    v11 = v4;
    v12 = v5;
    LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
                   (__int64)&dword_1402ADF38,
                   v7,
                   v5,
                   v6,
                   (__int64)&v12,
                   (void **)&v11);
    return v2;
  }
  v2 = *(_DWORD *)(a1 + 184);
  if ( (v2 & 0x80u) == 0 )
  {
    if ( (unsigned int)dword_1402ADF38 <= 4 )
    {
      return v2;
    }
    LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1402ADF38, 256LL);
    if ( !(_BYTE)v2 )
    {
      return v2;
    }
    v4 = InputTraceLogging::DropReasonToString(v3);
    v7 = (unsigned __int8 *)&unk_140288D73;
    goto LABEL_16;
  }
  if ( (unsigned int)dword_1402ADF38 > 4 && (qword_1402ADF48 & 0x100) != 0 )
  {
    LOBYTE(v2) = 0;
    if ( (qword_1402ADF50 & 0x100) == qword_1402ADF50 )
    {
      v4 = InputTraceLogging::DropReasonToString(a2);
      v7 = (unsigned __int8 *)&unk_140288E10;
      goto LABEL_16;
    }
  }
  return v2;
}
