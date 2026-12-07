/*
 * XREFs of _lambda_a62e704e4e8fa1be0cf2b440e5c00b02_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a62e704e4e8fa1be0cf2b440e5c00b02__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?RefreshConnectorFormats@CPolicyConfig@@SAJPEBG@Z
 *     _tlgKeywordOn
 */

void __fastcall lambda_a62e704e4e8fa1be0cf2b440e5c00b02_::operator()(__int64 a1)
{
  struct AudioSrvTelemetryProvider *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  const wchar_t **v5; // rax
  const wchar_t *v6; // rcx
  const unsigned __int16 *v7; // rcx
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = AudioSrvTelemetryProvider::Instance();
  if ( **((_DWORD **)v2 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v2 + 1), 32LL) )
  {
    v5 = *(const wchar_t ***)(a1 + 8);
    if ( v5 )
    {
      v6 = *v5;
    }
    else
    {
      v6 = 0LL;
    }
    v10 = *(_DWORD *)a1;
    v11 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v3,
      byte_1801B8CE4,
      v3,
      v4,
      (__int64)&v10,
      &v11);
  }
  v7 = *(const unsigned __int16 **)(a1 + 8);
  if ( v7 )
  {
    v7 = *(const unsigned __int16 **)v7;
  }
  refreshed = CPolicyConfig::RefreshConnectorFormats(v7);
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      165LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
      (const char *)(unsigned int)refreshed);
  }
}
