/*
 * XREFs of ?GetProcessingModeCharacteristicsFromPropertyStore@CEndpointCharacteristics@@AEAAJXZ
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 * Callees:
 *     ??4?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?_Tidy@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?ReadProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CConnectorProcessingModeCharacteristics_std::default_delete_CConnectorProcessingModeCharacteristics___________lambda_490b27ccfab35984c0efb7b8bdf2ebc1___
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CConnectorProcessingModeCharacteristics_std::default_delete_CConnectorProcessingModeCharacteristics___________lambda_fb834c165d35b95eaabc190aaac7af56___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointCharacteristics::GetProcessingModeCharacteristicsFromPropertyStore(
        CEndpointCharacteristics *this)
{
  int ProcessingModeCharacteristics; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 *v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r14
  __int64 v11; // rax
  CEndpointCharacteristics *v13; // [rsp+20h] [rbp-40h] BYREF
  int *v14; // [rsp+28h] [rbp-38h]
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h]
  int v19; // [rsp+80h] [rbp+20h] BYREF
  __int64 v20; // [rsp+88h] [rbp+28h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( *((_DWORD *)this + 64) )
  {
    ProcessingModeCharacteristics = CEndpointCharacteristics::ReadProcessingModeCharacteristics(
                                      (__int64)this,
                                      3,
                                      (__int64)&v17);
    if ( ProcessingModeCharacteristics < 0 )
    {
      goto LABEL_15;
    }
    v19 = 0;
    v5 = (unsigned __int64 *)((char *)this + 216);
    v6 = *((_QWORD *)&v17 + 1);
    while ( 1 )
    {
      v7 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 27, 3uLL, v3, v4);
      if ( v19 >= *(_DWORD *)(v7 + 8) )
      {
        break;
      }
      v13 = this;
      v14 = &v19;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CConnectorProcessingModeCharacteristics_std::default_delete_CConnectorProcessingModeCharacteristics___________lambda_fb834c165d35b95eaabc190aaac7af56___(
        &v20,
        v17,
        v6,
        (__int64 *)&v13);
      if ( v20 == v6 )
      {
LABEL_7:
        ProcessingModeCharacteristics = -2147023728;
        goto LABEL_15;
      }
      ++v19;
    }
  }
  else
  {
    v5 = (unsigned __int64 *)((char *)this + 216);
  }
  ProcessingModeCharacteristics = CEndpointCharacteristics::ReadProcessingModeCharacteristics(
                                    (__int64)this,
                                    0,
                                    (__int64)&v15);
  if ( ProcessingModeCharacteristics >= 0 )
  {
    v19 = 0;
    v10 = *((_QWORD *)&v15 + 1);
    while ( 1 )
    {
      v11 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v5, 0LL, v8, v9);
      if ( v19 >= *(_DWORD *)(v11 + 8) )
      {
        break;
      }
      v13 = this;
      v14 = &v19;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CConnectorProcessingModeCharacteristics_std::default_delete_CConnectorProcessingModeCharacteristics___________lambda_490b27ccfab35984c0efb7b8bdf2ebc1___(
        &v20,
        v15,
        v10,
        (__int64 *)&v13);
      if ( v20 == v10 )
      {
        goto LABEL_7;
      }
      ++v19;
    }
    std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::operator=((_QWORD *)this + 37, &v17);
    std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::operator=((_QWORD *)this + 34, &v15);
  }
LABEL_15:
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Tidy((__int64)&v15);
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Tidy((__int64)&v17);
  return (unsigned int)ProcessingModeCharacteristics;
}
