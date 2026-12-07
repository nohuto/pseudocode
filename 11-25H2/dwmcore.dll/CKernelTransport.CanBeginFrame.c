/*
 * XREFs of ?CanBeginFrame@CKernelTransport@@UEBA_NXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

bool __fastcall CKernelTransport::CanBeginFrame(CKernelTransport *this)
{
  __int64 v1; // rcx
  __int16 v3; // bx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 3);
  if ( !v1 )
  {
    return 1;
  }
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  if ( (unsigned int)dword_18044AD80 > 5 && tlgKeywordOn((__int64)&dword_18044AD80, 32LL) )
  {
    v7 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>>(
      v4,
      byte_180418AD1,
      v5,
      v6,
      (__int64)&v7);
  }
  return v3 == 0;
}
