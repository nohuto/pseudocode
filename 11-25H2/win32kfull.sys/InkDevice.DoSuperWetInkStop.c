/*
 * XREFs of ?DoSuperWetInkStop@InkDevice@@AEAAJPEBUIFC_SUPERWET_INK_STOP_DATA@@@Z
 * Callers:
 *     ?ProcessInkFeedbackCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 *     ?TerminateActiveCommand@InkDevice@@EEAAXPEAVActiveCommand@InkFeedbackProviderBase@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?CreateAndSendSuperWetInkPayloadForCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXIM@Z
 */

__int64 __fastcall InkDevice::DoSuperWetInkStop(__int64 this, const struct IFC_SUPERWET_INK_STOP_DATA *a2)
{
  int v4; // ebx
  __int64 v5; // r9
  int v6; // ecx
  unsigned __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  const size_t *v9; // [rsp+58h] [rbp-20h] BYREF
  const size_t *v10; // [rsp+60h] [rbp-18h] BYREF
  int v11; // [rsp+90h] [rbp+18h] BYREF
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v4 = InkDevice::CreateAndSendSuperWetInkPayloadForCommand(this, 2, (__int64)a2, 4, 0.0);
  if ( v4 >= 0 && (unsigned int)dword_1403BFD40 > 4 )
  {
    v6 = *(_DWORD *)a2;
    v9 = *(const size_t **)(this + 80);
    v10 = (const size_t *)"Stopped super-wet ink";
    v11 = v6;
    v12 = 0;
    v8 = (this + 32) & -(__int64)(this != 0);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      -this,
      byte_14038DADD,
      this + 32,
      v5,
      (__int64)&v12,
      &v10,
      &v9,
      (__int64)&v8,
      (__int64)&v11);
  }
  return (unsigned int)v4;
}
