/*
 * XREFs of ?SetBooleanValue@DataSourceProxy@@MEAAJI_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetProperty@_N@DataSourcePropertySet@@QEAAJIPEB_NW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43@Z
 *     ?CheckAndReportError@DataSourceProxy@@AEAAJJ@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?InvalidateReadersAnimationSources@DataSourceProxy@@AEAAXI@Z
 */

__int64 __fastcall DataSourceProxy::SetBooleanValue(DataSourceProxy *this, int a2, unsigned __int8 a3)
{
  int v3; // esi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct CComposition *CurrentFrameId; // [rsp+40h] [rbp-28h] BYREF
  DataSourceProxy *v12; // [rsp+48h] [rbp-20h] BYREF
  int v13; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 v14; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  v14 = a3;
  v3 = a3;
  v6 = DataSourcePropertySet::SetProperty<bool>((__int64)this + 64, a2, (char *)&v14);
  if ( (int)DataSourceProxy::CheckAndReportError(this, v6) >= 0 )
  {
    if ( (unsigned int)dword_18044BDB8 > 5 && (byte_18044BDC8 & 4) != 0 && (qword_18044BDD0 & 4) == qword_18044BDD0 )
    {
      CurrentFrameId = GetCurrentFrameId();
      v13 = (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3;
      v15 = v3;
      v12 = this;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v7,
        byte_180419B3A,
        v8,
        v9,
        (__int64)&v12,
        (__int64)&v15,
        (__int64)&v13,
        (__int64)&CurrentFrameId);
    }
    DataSourceProxy::InvalidateReadersAnimationSources(this, a2);
  }
  return 0LL;
}
