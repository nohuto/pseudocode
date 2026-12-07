/*
 * XREFs of ?GetConnectorProcessingModeCharacteristicsFromDriver@CEndpointCharacteristics@@AEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 * Callers:
 *     ?DiscoverConnectorProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@IPEATKSDATAFORMAT@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@PEAVCUnsupportedConnectorFormats@@@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAAEAV?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@1@$$QEAV21@@Z
 *     ??$_Emplace_reallocate@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@1@QEAV21@$$QEAV21@@Z
 *     ??0?$unique_any_array_ptr@UAudioEffectInternal@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA@XZ
 *     ??1?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddConnectorFormat@CConnectorProcessingModeCharacteristics@@QEAAJPEBUtWAVEFORMATEX@@IIIII@Z
 *     ?DiscoverPeriodicityCharacteristicsForFormat@@YAJPEAUIMMDevice@@W4AUDIO_DIRECTION@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEBUtWAVEFORMATEX@@PEAUPacketSizeConstraints@@W4DPCF_OPTIONS@@_JPEAI8888@Z
 *     ?end@?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@QEAAPEAPEAUtWAVEFORMATEX@@XZ
 *     ?GetConnectorProcessingModeDataFormatsFromDriver@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAV?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointCharacteristics::GetConnectorProcessingModeCharacteristicsFromDriver(
        __int64 a1,
        _OWORD *a2,
        int a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 **a7)
{
  __int128 *v9; // rdx
  int v10; // r8d
  int ConnectorProcessingModeDataFormatsFromDriver; // eax
  unsigned int v12; // ebx
  CConnectorProcessingModeCharacteristics *v13; // rax
  CConnectorProcessingModeCharacteristics *v14; // rbx
  __int64 v15; // rsi
  int v16; // r8d
  unsigned int v17; // r9d
  __int64 v18; // r15
  const struct tWAVEFORMATEX **v19; // rdi
  __int64 v20; // r13
  const struct tWAVEFORMATEX *v21; // rax
  int v22; // eax
  __int64 *v23; // rdx
  __int64 v25; // [rsp+30h] [rbp-81h]
  unsigned int v26; // [rsp+70h] [rbp-41h] BYREF
  unsigned int v27; // [rsp+74h] [rbp-3Dh] BYREF
  unsigned int v28; // [rsp+78h] [rbp-39h] BYREF
  int v29; // [rsp+7Ch] [rbp-35h]
  __int128 v30; // [rsp+80h] [rbp-31h] BYREF
  int v31[2]; // [rsp+90h] [rbp-21h] BYREF
  __int64 v32; // [rsp+98h] [rbp-19h]
  struct _GUID v33; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]
  CConnectorProcessingModeCharacteristics *v35; // [rsp+100h] [rbp+4Fh] BYREF
  unsigned int v36; // [rsp+108h] [rbp+57h] BYREF
  int v37; // [rsp+110h] [rbp+5Fh]
  __int64 v38; // [rsp+118h] [rbp+67h]

  v38 = a4;
  v37 = a3;
  wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>(v31);
  v30 = *v9;
  ConnectorProcessingModeDataFormatsFromDriver = GetConnectorProcessingModeDataFormatsFromDriver(
                                                   (__int64)g_DeviceEnumerator,
                                                   *(_QWORD *)(a1 + 72),
                                                   &v30,
                                                   v10,
                                                   (char **)v31);
  v12 = ConnectorProcessingModeDataFormatsFromDriver;
  if ( ConnectorProcessingModeDataFormatsFromDriver < 0 )
  {
    if ( ConnectorProcessingModeDataFormatsFromDriver != -2147467262
      && ConnectorProcessingModeDataFormatsFromDriver != -2147023728
      && ConnectorProcessingModeDataFormatsFromDriver != -2147024846 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4479LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)ConnectorProcessingModeDataFormatsFromDriver);
    }
    goto LABEL_23;
  }
  v13 = (CConnectorProcessingModeCharacteristics *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  v35 = v13;
  if ( v13 )
  {
    *(_OWORD *)v13 = *a2;
    *((_QWORD *)v13 + 2) = 0LL;
    *((_QWORD *)v13 + 3) = 0LL;
    *((_QWORD *)v13 + 4) = 0LL;
    *((_QWORD *)v13 + 5) = 0LL;
    *((_QWORD *)v13 + 6) = 0LL;
    *((_QWORD *)v13 + 7) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)&v30 = v14;
  if ( !v14 )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4482LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<CConnectorProcessingModeCharacteristics>::~unique_ptr<CConnectorProcessingModeCharacteristics>((CConnectorProcessingModeCharacteristics **)&v30);
LABEL_23:
    wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::~unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>((__int64)v31);
    return v12;
  }
  v29 = a5 + 2;
  v15 = 0LL;
  v18 = wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::end(v31);
  v19 = *(const struct tWAVEFORMATEX ***)v31;
  if ( *(_QWORD *)v31 != v18 )
  {
    v20 = a6;
    do
    {
      v28 = v17;
      v26 = v17;
      v36 = v17;
      v27 = v17;
      LODWORD(v35) = v17;
      v21 = *v19;
      v33 = (struct _GUID)*a2;
      LODWORD(v25) = v16;
      v22 = DiscoverPeriodicityCharacteristicsForFormat(
              *(__int64 **)(a1 + 40),
              *(_DWORD *)(a1 + 236),
              v37,
              &v33,
              v21,
              v38,
              v25,
              v20,
              &v28,
              &v27,
              &v26,
              &v36,
              &v35);
      v17 = 0;
      if ( v22 >= 0 )
      {
        CConnectorProcessingModeCharacteristics::AddConnectorFormat(v14, *v19, v28, v27, v26, v36, (unsigned int)v35);
        ++v15;
        v17 = 0;
      }
      ++v19;
      v16 = v29;
    }
    while ( v19 != (const struct tWAVEFORMATEX **)v18 );
    if ( v15 )
    {
      v23 = a7[1];
      if ( v23 == a7[2] )
      {
        std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Emplace_reallocate<std::unique_ptr<CConnectorProcessingModeCharacteristics>>(
          a7,
          v23,
          (__int64 *)&v30);
      }
      else
      {
        std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Emplace_back_with_unused_capacity<std::unique_ptr<CConnectorProcessingModeCharacteristics>>(
          (__int64)a7,
          (__int64 *)&v30);
      }
    }
  }
  if ( v15 != v32 )
  {
    *(_DWORD *)(a1 + 260) = 1;
  }
  std::unique_ptr<CConnectorProcessingModeCharacteristics>::~unique_ptr<CConnectorProcessingModeCharacteristics>((CConnectorProcessingModeCharacteristics **)&v30);
  wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::~unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>((__int64)v31);
  return 0LL;
}
