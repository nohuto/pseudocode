/*
 * XREFs of ?GetControllableSystemEffectsListRemote@CAPOWrapperSrv@@UEAAJPEAPEAUAudioEffectInternal@@PEAIPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U_tlgWrapperPtrSize@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperPtrSize@@3@Z
 *     ??0?$unique_any_array_ptr@UAUDIO_SYSTEMEFFECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA@XZ
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$unique_any_array_ptr@UAUDIO_SYSTEMEFFECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ??A?$unique_any_array_ptr@UAUDIO_SYSTEMEFFECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAAAEAUAUDIO_SYSTEMEFFECT@@_K@Z
 *     ??I?$unique_any_array_ptr@UAUDIO_SYSTEMEFFECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAAPEAPEAUAUDIO_SYSTEMEFFECT@@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAPOWrapperSrv::GetControllableSystemEffectsListRemote(
        CAPOWrapperSrv *this,
        struct AudioEffectInternal **a2,
        unsigned int *a3,
        void *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(__int64, __int64, unsigned int *, void *); // rbx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  _BOOL8 v20; // rcx
  struct AudioEffectInternal *v21; // r10
  unsigned int i; // r11d
  _OWORD *v23; // rax
  unsigned int v24; // r11d
  __int64 v25; // r9
  __int64 v26; // r10
  __int64 v27; // rax
  unsigned int v28; // r11d
  __int64 v29; // r9
  __int64 v30; // r10
  int v31; // r11d
  __int64 v32; // r9
  const struct _tlgProvider_t *v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned int v36; // ecx
  unsigned int v38; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v39[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+50h] [rbp-B0h]
  unsigned int *v42; // [rsp+58h] [rbp-A8h] BYREF
  int v43; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER PerformanceCount; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v8 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(
    &PerformanceCount,
    v8,
    "SrvSystemEffect_GetControllableEffectsList",
    (const char *const)this + 140);
  *a2 = 0LL;
  *a3 = 0;
  v9 = *((_QWORD *)this + 14);
  if ( v9 )
  {
    wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>(v39);
    v11 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int *, void *))(*(_QWORD *)v9 + 32LL);
    v12 = wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::operator&((__int64)v39);
    v13 = v11(v9, v12, a3, a4);
    v10 = v13;
    if ( v13 < 0 )
    {
      v15 = (unsigned int)v13;
      v16 = 366LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)v15);
      wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>((__int64)v39);
      goto LABEL_16;
    }
    if ( *a3 )
    {
      v21 = (struct AudioEffectInternal *)CoTaskMemAlloc(24LL * *a3);
      if ( !v21 )
      {
        v10 = -2147024882;
        v16 = 380LL;
        v15 = 2147942414LL;
        goto LABEL_5;
      }
      for ( i = 0; i < *a3; *((_DWORD *)v21 + 2 * v32 + 5) = v20 )
      {
        v23 = (_OWORD *)wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::operator[](
                          v39,
                          i);
        *(_OWORD *)(v26 + 8 * v25) = *v23;
        v27 = wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::operator[](
                v39,
                v24);
        *(_DWORD *)(v30 + 8 * v29 + 16) = *(_DWORD *)(v27 + 16);
        v20 = *(_DWORD *)(wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::operator[](
                            v39,
                            v28)
                        + 20) == 1;
        i = v31 + 1;
      }
      *a2 = v21;
      v33 = AudioDgTelemetryProvider::Provider(v20);
      if ( *(_DWORD *)v33 > 4u )
      {
        v40 = (__int64)*a2;
        v36 = *a3;
        v42 = a3;
        v43 = 4;
        v41 = 24 * v36;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
          (__int64)v33,
          byte_1400CF57A,
          v34,
          v35,
          (__int64 *)&v42,
          &v40);
      }
    }
    else
    {
      v17 = AudioDgTelemetryProvider::Provider(v14);
      if ( *(_DWORD *)v17 > 4u )
      {
        v38 = *a3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)v17,
          byte_1400CF5DA,
          v18,
          v19,
          (__int64)&v38);
      }
    }
    wil::unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<AUDIO_SYSTEMEFFECT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>((__int64)v39);
    v10 = 0;
    goto LABEL_16;
  }
  v10 = -2147467263;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    363LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
    (const char *)0x80004001LL);
LABEL_16:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v10;
}
