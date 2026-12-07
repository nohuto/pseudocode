/*
 * XREFs of ?SstpStateChangeTriage@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     ?SstpOnStateChanged@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SstpStateChangeTriage(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        __int64 TypeId,
        _DWORD *CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  __int64 v8; // r9
  unsigned int i; // ebx
  __int64 v10; // r10
  int v11; // edi
  _BYTE v13[4]; // [rsp+40h] [rbp-28h] BYREF
  WNF_CHANGE_STAMP v14; // [rsp+44h] [rbp-24h] BYREF
  int v15[8]; // [rsp+48h] [rbp-20h] BYREF

  v8 = (__int64)Buffer;
  for ( i = 0; i < CallbackContext[54]; ++i )
  {
    v10 = 8LL * i;
    if ( *(_QWORD *)&CallbackContext[v10 + 6] == StateName.Value )
    {
      v11 = (*(__int64 (__fastcall **)(ULONGLONG, _QWORD, __int64, _DWORD *, const void *, ULONG))&CallbackContext[v10 + 8])(
              StateName.Value,
              ChangeStamp,
              TypeId,
              CallbackContext,
              Buffer,
              Length);
      if ( v11 < 0 )
      {
        goto LABEL_5;
      }
      break;
    }
  }
  v11 = 0;
LABEL_5:
  if ( (unsigned int)dword_1800E8278 > 4 && (byte_1800E8288 & 1) != 0 && (qword_1800E8290 & 1) == qword_1800E8290 )
  {
    v14 = ChangeStamp;
    v13[0] = i;
    v15[0] = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      StateName.Value,
      byte_1800DAB68,
      TypeId,
      v8,
      (__int64)v15,
      (__int64)v13,
      (__int64)&v14);
  }
  return (unsigned int)v11;
}
