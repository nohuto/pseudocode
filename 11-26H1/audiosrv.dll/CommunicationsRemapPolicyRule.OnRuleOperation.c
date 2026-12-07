/*
 * XREFs of ?OnRuleOperation@CommunicationsRemapPolicyRule@@UEAAJPEBGW4RuleOperation@@KPEAW4RuleAction@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId@@@details@wil@@QEAA_NXZ
 *     ?GetDefaultEndpoint@CDefaultDeviceManager@@QEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@PEAPEAUIMMDevice@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CommunicationsRemapPolicyRule::OnRuleOperation(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        struct IUnknown *a5)
{
  struct IUnknown *v7; // r15
  HRESULT Instance; // eax
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, __int64, struct IUnknown **); // rdi
  int v14; // eax
  __int64 v15; // rcx
  bool v16; // zf
  unsigned __int16 *v17; // rax
  __int64 v18; // r14
  int v19; // edx
  int v20; // ecx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v23[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v25; // [rsp+80h] [rbp+30h] BYREF

  v7 = a5;
  LODWORD(a5->lpVtbl) = 1;
  if ( !a3 && (*(_BYTE *)(a1 + 80) & 1) != 0 && a4 == 1 )
  {
    a5 = 0LL;
    v22 = 0LL;
    pv = 0LL;
    v25 = 0;
    v23[0] = 0LL;
    Instance = CoCreateInstance(
                 &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                 0LL,
                 0x17u,
                 &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                 v23);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 113LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\remappolicyrule.cpp",
        (const char *)(unsigned int)Instance);
      CoTaskMemFree(pv);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&a5);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v23);
      return v9;
    }
    v11 = v23[0];
    v12 = *(__int64 (__fastcall **)(LPVOID, __int64, struct IUnknown **))(*(_QWORD *)v23[0] + 40LL);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&a5);
    Instance = v12(v11, a2, &a5);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 116LL;
      goto LABEL_12;
    }
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v22);
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a5->lpVtbl->QueryInterface)(
                 a5,
                 &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
                 &v22);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 117LL;
      goto LABEL_12;
    }
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v25);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 118LL;
      goto LABEL_12;
    }
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&a5);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v22);
    v14 = *(_DWORD *)(a1 + 68);
    if ( v14 == 2 || v25 == v14 )
    {
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&a5);
      if ( (int)CDefaultDeviceManager::GetDefaultEndpoint(v15, v25, *(_DWORD *)(a1 + 64), 0LL, &a5) >= 0
        && ((int (__fastcall *)(struct IUnknown *, LPVOID *))a5->lpVtbl[1].Release)(a5, &pv) >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId>::GetImpl'::`2'::impl) )
        {
          v16 = (unsigned int)_o__wcsicmp((__int64)pv, a2) == 0;
        }
        else
        {
          v17 = (unsigned __int16 *)pv;
          v18 = a2 - (_QWORD)pv;
          do
          {
            v19 = *(unsigned __int16 *)((char *)v17 + v18);
            v20 = *v17 - v19;
            if ( v20 )
            {
              break;
            }
            ++v17;
          }
          while ( v19 );
          v16 = v20 == 0;
        }
        if ( v16 )
        {
          v16 = *(_DWORD *)(a1 + 68) == 2;
          *(_DWORD *)(a1 + 76) = *(_DWORD *)(a1 + 64);
          *(_BYTE *)(a1 + 344) = 1;
          if ( v16 )
          {
            LODWORD(v7->lpVtbl) = 4;
          }
          else
          {
            LODWORD(v7->lpVtbl) = 3;
          }
        }
      }
    }
    CoTaskMemFree(pv);
    pv = 0LL;
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&a5);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v23);
  }
  return 0LL;
}
