/*
 * XREFs of ?InvalidateAnimationSources@CDataSourceReader@@QEAAXI@Z
 * Callers:
 *     ?InvalidateReadersAnimationSources@DataSourceProxy@@AEAAXI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetEffectiveCompositionFrameId@CComposition@@QEBA_KXZ
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 */

void __fastcall CDataSourceReader::InvalidateAnimationSources(CDataSourceReader *this, int a2)
{
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct CComposition *CurrentFrameId; // [rsp+40h] [rbp-18h] BYREF
  CDataSourceReader *v9; // [rsp+48h] [rbp-10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 EffectiveCompositionFrameId; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044BDB8 > 5 && (byte_18044BDC8 & 4) != 0 && (qword_18044BDD0 & 4) == qword_18044BDD0 )
  {
    EffectiveCompositionFrameId = CComposition::GetEffectiveCompositionFrameId(g_pComposition);
    CurrentFrameId = GetCurrentFrameId();
    v10 = v4;
    v9 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v5,
      byte_18041A7CC,
      v6,
      v7,
      (__int64)&v9,
      (__int64)&v10,
      (__int64)&CurrentFrameId,
      (__int64)&EffectiveCompositionFrameId);
  }
  CResource::InvalidateAnimationSources(this, a2);
}
