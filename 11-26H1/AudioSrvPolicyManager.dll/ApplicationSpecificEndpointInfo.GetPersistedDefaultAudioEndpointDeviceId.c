/*
 * XREFs of ?GetPersistedDefaultAudioEndpointDeviceId@ApplicationSpecificEndpointInfo@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationSpecificEndpointInfo::GetPersistedDefaultAudioEndpointDeviceId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // edi
  void *v7; // rcx
  LPVOID v8; // rax
  int v10; // eax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  LPVOID v13[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+60h] [rbp+8h] BYREF

  pv = 0LL;
  v13[0] = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, a2, a3, &pv);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      239LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
      (const char *)(unsigned int)v5);
    if ( v13[0] )
    {
      CoTaskMemFree(v13[0]);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    return v6;
  }
  else
  {
    v7 = pv;
    if ( pv )
    {
      v11 = 0LL;
      if ( (int)mmdDevGetMMDeviceFromInterfaceId((__int64)pv, (__int64)&v11) >= 0 )
      {
        v15 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 48LL))(v11, &v15) >= 0 && v15 == 1 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, v13);
          if ( v10 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              252LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
              (const char *)(unsigned int)v10);
          }
        }
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v11);
      v7 = pv;
    }
    v8 = v13[0];
    v13[0] = 0LL;
    *a4 = v8;
    if ( v7 )
    {
      CoTaskMemFree(v7);
    }
    return 0LL;
  }
}
