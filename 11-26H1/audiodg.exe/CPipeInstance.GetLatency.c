/*
 * XREFs of ?GetLatency@CPipeInstance@@QEBAJPEA_J@Z
 * Callers:
 *     ?AddPipe@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?GetLatency@CAudioDeviceGraph@@UEAAJ_KPEA_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPipeInstance::GetLatency(CPipeInstance *this, __int64 *a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // r15d
  __int64 v11; // rbx
  __int64 v13; // rbx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  double v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  __int64 v19; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0LL;
  v4 = (_QWORD *)*((_QWORD *)this + 2);
  while ( v4 )
  {
    v18 = 0LL;
    v8 = v4[2];
    v4 = (_QWORD *)*v4;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v18);
    if ( v10 < 0 )
    {
      if ( *(_DWORD *)(v8 + 40) == 2 )
      {
        v13 = *(_QWORD *)(v8 + 32);
        if ( *(_DWORD *)(v13 + 4) )
        {
          v14 = AudioDgTelemetryProvider::Provider(v9);
          if ( *(_DWORD *)v14 > 2u )
          {
            LODWORD(v17) = v10;
            v19 = v13 + 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              (__int64)v14,
              byte_1400D00B4,
              v15,
              v16,
              &v19,
              (__int64)&v17);
          }
        }
      }
    }
    else
    {
      v3 += v18;
      if ( *(_DWORD *)(v8 + 40) == 2 )
      {
        v11 = *(_QWORD *)(v8 + 32);
        if ( *(_DWORD *)(v11 + 4) )
        {
          v5 = AudioDgTelemetryProvider::Provider(v9);
          if ( *(_DWORD *)v5 > 4u )
          {
            v17 = (double)(int)v18 / 10000000.0;
            v19 = v11 + 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
              (__int64)v5,
              byte_1400D00E8,
              v6,
              v7,
              &v19,
              (__int64)&v17);
          }
        }
      }
    }
  }
  *a2 = v3;
  return 0LL;
}
