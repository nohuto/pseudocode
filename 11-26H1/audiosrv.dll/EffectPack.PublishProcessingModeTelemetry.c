/*
 * XREFs of ?PublishProcessingModeTelemetry@EffectPack@@QEAAXXZ
 * Callers:
 *     _lambda_39fa3b34b9e6480dc6434c0f1937ef79_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperPtrSize@@U4@U4@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperPtrSize@@66666@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?GetAPOSupportedProcessingModes@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@AEAVCAudioSignalProcessingModeArray@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     __security_check_cookie
 *     _lambda_7e2fae5cc5bdf6b522954fc2836cce6e_::operator()
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall EffectPack::PublishProcessingModeTelemetry(EffectPack *this, __int64 a2, __int64 a3, const char *a4)
{
  int *v5; // rbx
  __int64 v6; // rsi
  int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // esi
  int i; // r14d
  __int64 v15; // r8
  __int64 v16; // r9
  const wchar_t *v17; // [rsp+70h] [rbp-8B8h] BYREF
  __int64 v18; // [rsp+78h] [rbp-8B0h] BYREF
  __int64 v19; // [rsp+80h] [rbp-8A8h]
  __int128 v20; // [rsp+90h] [rbp-898h] BYREF
  const wchar_t *v21[2]; // [rsp+A0h] [rbp-888h] BYREF
  __int128 *v22; // [rsp+B0h] [rbp-878h] BYREF
  const wchar_t *v23; // [rsp+B8h] [rbp-870h] BYREF
  char *v24; // [rsp+C0h] [rbp-868h] BYREF
  int v25; // [rsp+C8h] [rbp-860h]
  __int64 v26; // [rsp+D0h] [rbp-858h] BYREF
  int v27; // [rsp+D8h] [rbp-850h]
  char *v28; // [rsp+E0h] [rbp-848h] BYREF
  int v29; // [rsp+E8h] [rbp-840h]
  __int64 v30; // [rsp+F0h] [rbp-838h] BYREF
  int v31; // [rsp+F8h] [rbp-830h]
  _BYTE *v32; // [rsp+100h] [rbp-828h] BYREF
  int v33; // [rsp+108h] [rbp-820h]
  __int128 v34; // [rsp+110h] [rbp-818h] BYREF
  _DWORD v35[3]; // [rsp+120h] [rbp-808h] BYREF
  char v36; // [rsp+12Ch] [rbp-7FCh] BYREF
  _BYTE v37[400]; // [rsp+130h] [rbp-7F8h] BYREF
  char v38; // [rsp+2C0h] [rbp-668h] BYREF
  char v39; // [rsp+5E0h] [rbp-348h] BYREF
  __int64 v40; // [rsp+900h] [rbp-28h] BYREF
  __int16 v41; // [rsp+908h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+928h] [rbp+0h]

  v40 = 0LL;
  v41 = 0;
  v21[0] = (const wchar_t *)&v40;
  v21[1] = (const wchar_t *)v37;
  v35[0] = 0;
  v35[1] = 1;
  v35[2] = 3;
  v5 = v35;
  while ( 1 )
  {
    v6 = *((_QWORD *)this + 198);
    if ( v5 == (int *)&v36 )
    {
      break;
    }
    v7 = 0;
    if ( *(int *)(gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                    (unsigned __int64 *)(v6 + 216),
                    *v5,
                    a3,
                    (__int64)a4)
                + 8) > 0 )
    {
      do
      {
        v10 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                (unsigned __int64 *)(*((_QWORD *)this + 198) + 216LL),
                *v5,
                v8,
                v9);
        v20 = *(_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v10, v7);
        lambda_7e2fae5cc5bdf6b522954fc2836cce6e_::operator()((__int64 *)v21, *v5, &v20, 1);
        ++v7;
      }
      while ( v7 < *(_DWORD *)(gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                 (unsigned __int64 *)(*((_QWORD *)this + 198) + 216LL),
                                 *v5,
                                 v11,
                                 v12)
                             + 8) );
    }
    try
    {
      v18 = 0LL;
      v19 = 0LL;
      EffectPack::GetAPOSupportedProcessingModes((__int64)this, (unsigned int)*v5, 1LL, (__int64)&v18);
      v13 = 0;
      for ( i = v19; v13 < i; ++v13 )
      {
        v20 = *(_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v18, v13);
        lambda_7e2fae5cc5bdf6b522954fc2836cce6e_::operator()((__int64 *)v21, *v5, &v20, 2);
      }
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)&v18);
      ++v5;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x25BD,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        a4);
      return;
    }
  }
  v17 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v17,
    0LL);
  mmdDevGetInstanceIdFromMMDeviceId(*(_QWORD *)(v6 + 48), (__int64)&v17);
  if ( **((_DWORD **)this + 265) > 4u && tlgKeywordOn(*((_QWORD *)this + 265), 0x400000000000LL) )
  {
    v24 = &v39;
    v25 = (unsigned __int16)(20 * HIWORD(v40));
    v26 = (__int64)&v40 + 6;
    v27 = 2;
    v28 = &v38;
    v29 = (unsigned __int16)(20 * WORD1(v40));
    v30 = (__int64)&v40 + 2;
    v31 = 2;
    v32 = v37;
    v33 = (unsigned __int16)(20 * v40);
    *(_QWORD *)&v20 = &v40;
    DWORD2(v20) = 2;
    v34 = *(_OWORD *)*((_QWORD *)this + 196);
    v22 = &v34;
    v23 = *(const wchar_t **)(*((_QWORD *)this + 198) + 48LL);
    v21[0] = v17;
    v18 = 2048LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      v15,
      byte_1801BC8E4,
      v15,
      v16,
      (__int64)&v18,
      v21,
      &v23,
      (__int64 *)&v22,
      (__int64 *)&v20,
      (__int64 *)&v32,
      &v30,
      (__int64 *)&v28,
      &v26,
      (__int64 *)&v24);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v17);
}
