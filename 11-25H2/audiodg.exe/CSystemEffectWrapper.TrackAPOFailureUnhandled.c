/*
 * XREFs of ?TrackAPOFailureUnhandled@CSystemEffectWrapper@@UEAAJM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$01@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4APO_TYPE@@J_NAEBU_GUID@@M@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall CSystemEffectWrapper::TrackAPOFailureUnhandled(CSystemEffectWrapper *this, float a2)
{
  int v2; // edx
  char *v4; // rdi
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  __int16 *v10; // rcx
  int v11; // eax
  __int16 v12; // dx
  __int16 v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF
  char *v16; // [rsp+68h] [rbp+20h] BYREF

  v2 = *((_DWORD *)this + 20);
  if ( (unsigned int)(v2 - 1) <= 2 )
  {
    v4 = (char *)this + 56;
    TrackSystemEffectBehavior(*((_QWORD *)this + 9), v2, -2147024322, 1u, (__int64)this + 56, a2);
    v6 = AudioDgTelemetryProvider::Provider(v5);
    if ( *(_DWORD *)v6 > 2u )
    {
      if ( tlgKeywordOn((__int64)v6, 256LL, v7, v6) )
      {
        v10 = (__int16 *)*((_QWORD *)this + 9);
        v11 = *((_DWORD *)this + 20);
        v16 = v4;
        v12 = *v10;
        v15 = v11;
        v14 = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>>(
          v9,
          byte_1400B0A91,
          v8,
          v9,
          (__int64)&v15,
          (__int64 *)&v16,
          (__int64)&v14);
      }
    }
  }
  return 0LL;
}
