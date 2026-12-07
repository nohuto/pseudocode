/*
 * XREFs of ?GetConnectorProcessingModeCharacteristicsFromDriver@CEndpointCharacteristics@@AEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 * Callers:
 *     ?DiscoverConnectorProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@IPEATKSDATAFORMAT@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@PEAVCUnsupportedConnectorFormats@@@Z
 * Callees:
 *     ??0?$unique_any_array_ptr@UAudioEffectInternal@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA@XZ
 *     ??1?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddConnectorFormat@CConnectorProcessingModeCharacteristics@@QEAAJPEBUtWAVEFORMATEX@@IIIII@Z
 *     ?DiscoverPeriodicityCharacteristicsForFormat@@YAJPEAUIMMDevice@@W4AUDIO_DIRECTION@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEBUtWAVEFORMATEX@@PEAUPacketSizeConstraints@@W4DPCF_OPTIONS@@_JPEAI8888@Z
 *     ?end@?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@QEAAPEAPEAUtWAVEFORMATEX@@XZ
 *     ?GetConnectorProcessingModeDataFormatsFromDriver@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAV?$unique_any_array_ptr@PEAUtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U23@_K@wil@@@Z
 *     ?push_back@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@2@@Z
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
        CConnectorProcessingModeCharacteristics ***a7)
{
  __int128 *v9; // rdx
  int v10; // r8d
  int ConnectorProcessingModeDataFormatsFromDriver; // eax
  unsigned int v12; // ebx
  void ****v13; // rax
  void ****v14; // rbx
  __int64 v15; // rsi
  const struct tWAVEFORMATEX **v16; // rdi
  unsigned int v17; // r8d
  unsigned int v18; // r9d
  __int64 v19; // r15
  __int64 v20; // r13
  int v21; // eax
  __int64 v23; // [rsp+30h] [rbp-81h]
  unsigned int v24; // [rsp+70h] [rbp-41h] BYREF
  unsigned int v25; // [rsp+74h] [rbp-3Dh] BYREF
  unsigned int v26; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v27; // [rsp+7Ch] [rbp-35h]
  __int128 v28; // [rsp+80h] [rbp-31h] BYREF
  int v29[2]; // [rsp+90h] [rbp-21h] BYREF
  __int64 v30; // [rsp+98h] [rbp-19h]
  struct _GUID v31; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]
  void ****v33; // [rsp+100h] [rbp+4Fh] BYREF
  unsigned int v34; // [rsp+108h] [rbp+57h] BYREF
  int v35; // [rsp+110h] [rbp+5Fh]
  __int64 v36; // [rsp+118h] [rbp+67h]

  v36 = a4;
  v35 = a3;
  wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>(v29);
  v28 = *v9;
  ConnectorProcessingModeDataFormatsFromDriver = GetConnectorProcessingModeDataFormatsFromDriver(
                                                   (__int64)g_DeviceEnumerator,
                                                   *(_QWORD *)(a1 + 72),
                                                   &v28,
                                                   v10,
                                                   (char **)v29);
  v12 = ConnectorProcessingModeDataFormatsFromDriver;
  if ( ConnectorProcessingModeDataFormatsFromDriver < 0 )
  {
    if ( ConnectorProcessingModeDataFormatsFromDriver != -2147467262
      && ConnectorProcessingModeDataFormatsFromDriver != -2147023728
      && ConnectorProcessingModeDataFormatsFromDriver != -2147024846 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4418LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)ConnectorProcessingModeDataFormatsFromDriver);
    }
    goto LABEL_21;
  }
  v13 = (void ****)operator new[](0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  v33 = v13;
  if ( v13 )
  {
    *(_OWORD *)v13 = *a2;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[6] = 0LL;
    v13[7] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)&v28 = v14;
  if ( !v14 )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4421LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<CConnectorProcessingModeCharacteristics>::~unique_ptr<CConnectorProcessingModeCharacteristics>((CConnectorProcessingModeCharacteristics **)&v28);
LABEL_21:
    wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::~unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>((__int64)v29);
    return v12;
  }
  v27 = a5 + 2;
  v15 = 0LL;
  v16 = *(const struct tWAVEFORMATEX ***)v29;
  v19 = wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::end(v29);
  if ( v16 != (const struct tWAVEFORMATEX **)v19 )
  {
    v20 = a6;
    do
    {
      v26 = v18;
      v24 = v18;
      v34 = v18;
      v25 = v18;
      LODWORD(v33) = v18;
      v31 = (struct _GUID)*a2;
      LODWORD(v23) = v17;
      v21 = DiscoverPeriodicityCharacteristicsForFormat(
              *(_QWORD *)(a1 + 40),
              *(_DWORD *)(a1 + 236),
              v35,
              &v31,
              *v16,
              v36,
              v23,
              v20,
              &v26,
              &v25,
              &v24,
              &v34,
              &v33);
      v18 = 0;
      if ( v21 >= 0 )
      {
        CConnectorProcessingModeCharacteristics::AddConnectorFormat(v14, *v16, v26, v25, v24, v34, (unsigned int)v33);
        ++v15;
        v18 = 0;
      }
      ++v16;
      v17 = v27;
    }
    while ( v16 != (const struct tWAVEFORMATEX **)v19 );
    if ( v15 )
    {
      std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::push_back(
        a7,
        (CConnectorProcessingModeCharacteristics **)&v28,
        v27);
    }
  }
  if ( v15 != v30 )
  {
    *(_DWORD *)(a1 + 260) = 1;
  }
  std::unique_ptr<CConnectorProcessingModeCharacteristics>::~unique_ptr<CConnectorProcessingModeCharacteristics>((CConnectorProcessingModeCharacteristics **)&v28);
  wil::unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>::~unique_any_array_ptr<tWAVEFORMATEX *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,unsigned __int64>((__int64)v29);
  return 0LL;
}
