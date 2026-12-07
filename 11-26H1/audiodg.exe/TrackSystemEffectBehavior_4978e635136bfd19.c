/*
 * XREFs of ?TrackSystemEffectBehavior@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 * Callers:
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _tlgKeywordOn
 *     DoLoadedModulesContainBlockedListAPO
 *     IsSkipAPOFailureCheck
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TrackSystemEffectBehavior(__int64 a1, int a2, int a3, unsigned __int8 a4, __int64 a5, float a6)
{
  int v6; // esi
  __int64 v8; // r12
  __int64 v9; // r14
  __int64 *ThreadLocalStoragePointer; // rax
  __int64 v11; // rbx
  int v12; // edi
  void *v13; // rdx
  __int64 v14; // rdx
  void (__fastcall *v15)(__int64, void **); // rbx
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v21; // [rsp+50h] [rbp-49h] BYREF
  PROPVARIANT v22; // [rsp+58h] [rbp-41h] BYREF
  void *v23; // [rsp+70h] [rbp-29h] BYREF
  int v24; // [rsp+78h] [rbp-21h] BYREF
  int v25; // [rsp+7Ch] [rbp-1Dh] BYREF
  void *v26; // [rsp+80h] [rbp-19h] BYREF
  __int64 v27; // [rsp+88h] [rbp-11h] BYREF
  __int64 v28; // [rsp+90h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-1h] BYREF
  int v31; // [rsp+F8h] [rbp+5Fh] BYREF

  v6 = a4;
  v8 = a2;
  v9 = a1;
  v21 = 0LL;
  memset(&v22, 0, sizeof(v22));
  ThreadLocalStoragePointer = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
  v11 = *ThreadLocalStoragePointer;
  if ( dword_1400E739C > *(_DWORD *)(*ThreadLocalStoragePointer + 4) )
  {
    Init_thread_header(&dword_1400E739C);
    if ( dword_1400E739C == -1 )
    {
      xmmword_1400E71C4 = PKEY_Endpoint_LFX_FailCount;
      dword_1400E71D4 = 9;
      xmmword_1400E71D8 = PKEY_Endpoint_GFX_FailCount;
      dword_1400E71E8 = 8;
      xmmword_1400E71EC = PKEY_Endpoint_EFX_FailCount;
      dword_1400E71FC = 31;
      Init_thread_footer(&dword_1400E739C);
    }
  }
  if ( dword_1400E7398 > *(_DWORD *)(v11 + 4) )
  {
    Init_thread_header(&dword_1400E7398);
    if ( dword_1400E7398 == -1 )
    {
      xmmword_1400E7214 = PKEY_Endpoint_LFX_ExceptionCount;
      dword_1400E7224 = 33;
      xmmword_1400E7228 = PKEY_Endpoint_GFX_ExceptionCount;
      dword_1400E7238 = 34;
      xmmword_1400E723C = PKEY_Endpoint_EFX_ExceptionCount;
      dword_1400E724C = 35;
      Init_thread_footer(&dword_1400E7398);
    }
  }
  if ( (_DWORD)v8 && !IsSkipAPOFailureCheck() )
  {
    memset(&v22, 0, sizeof(v22));
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, 2LL, &v21);
    if ( v12 < 0 )
    {
      goto LABEL_22;
    }
    v13 = &unk_1400E7200;
    if ( !(_BYTE)v6 )
    {
      v13 = &unk_1400E71B0;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v21 + 40LL))(
            v21,
            (__int64)v13 + 20 * v8,
            &v22);
    if ( a3 < 0 )
    {
      if ( v22.vt != 19 )
      {
        v22.vt = 19;
        v22.lVal = 0;
      }
      if ( (int)DoLoadedModulesContainBlockedListAPO() < 0 )
      {
        v22.lVal += (int)(float)(10.0 / a6);
      }
      else
      {
        v22.lVal += 50;
      }
      if ( (_BYTE)v6 )
      {
        goto LABEL_35;
      }
    }
    else
    {
      if ( v22.vt == 19 && !v22.lVal || !v22.vt )
      {
LABEL_27:
        PropVariantClear(&v22);
        goto LABEL_28;
      }
      v22.vt = 19;
      if ( (_BYTE)v6 )
      {
        memset(&pvar, 0, sizeof(pvar));
        (*(void (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v21 + 40LL))(
          v21,
          &PKEY_Endpoint_AllNonCriticalAPOsDisabled,
          &pvar);
        if ( pvar.vt != 19 || pvar.lVal != 1 || v22.lVal > 1u )
        {
          --v22.lVal;
        }
        PropVariantClear(&pvar);
LABEL_35:
        v14 = 20 * v8 + 946688;
        goto LABEL_21;
      }
      v22.lVal = 0;
    }
    v14 = 20 * v8 + 946608;
LABEL_21:
    v9 = a1;
    v12 = (*(__int64 (__fastcall **)(__int64, char *, PROPVARIANT *))(*(_QWORD *)v21 + 48LL))(
            v21,
            (char *)&_ImageBase + v14,
            &v22);
LABEL_22:
    if ( a3 < 0 )
    {
      v23 = 0LL;
      v15 = *(void (__fastcall **)(__int64, void **))(*(_QWORD *)v9 + 40LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v23,
        0LL);
      v15(v9, &v23);
      v17 = AudioDgTelemetryProvider::Provider(v16);
      if ( *(_DWORD *)v17 > 2u && tlgKeywordOn((__int64)v17, 0x400000000100LL, v17) )
      {
        v26 = v23;
        v27 = a5;
        v31 = v8;
        v24 = a3;
        v25 = v6;
        v28 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
          v18,
          byte_1400D0371,
          v18,
          v19,
          (__int64)&v28,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v31,
          &v27,
          &v26);
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v23);
    }
    goto LABEL_27;
  }
  v12 = 0;
LABEL_28:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v21);
  return (unsigned int)v12;
}
