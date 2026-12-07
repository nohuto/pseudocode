/*
 * XREFs of ?ClearPerProcessRouting@DynamicAudioEndpointManager@@AEAAJQEAY05_NK@Z
 * Callers:
 *     ?AddRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@PEAU_DynamicRoutingRule@@PEA_J@Z
 *     ?RemoveRule@DynamicAudioEndpointManager@@AEAAJPEAUIAudioProcess@@PEAUIUnknown@@_NQEAY05_N@Z
 *     wil::details::lambda_call__lambda_ce709892295bd7b0448627fa06a7afa0___::_lambda_call__lambda_ce709892295bd7b0448627fa06a7afa0___
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?PublishChangeNotification@@YAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEBGK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DynamicAudioEndpointManager::ClearPerProcessRouting(
        DynamicAudioEndpointManager *this,
        bool (*const a2)[6],
        int a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  signed int v7; // ebx
  signed int v8; // edi
  bool *v9; // rsi
  int v10; // eax
  int v11; // r14d
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0LL;
  v5 = CoCreateInstance(
         &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
         0LL,
         0x17u,
         &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0;
    while ( 2 )
    {
      v8 = 0;
      v9 = (bool *)a2;
      do
      {
        if ( *v9 )
        {
          v10 = PublishChangeNotification(v7, v8, &LocaleName, a3);
          v11 = v10;
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              72LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
              (const char *)(unsigned int)v10);
            v6 = v11;
            goto LABEL_10;
          }
        }
        ++v8;
        ++v9;
      }
      while ( v8 < 6 );
      ++v7;
      ++a2;
      if ( v7 < 2 )
      {
        continue;
      }
      break;
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_10:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v14);
  return v6;
}
