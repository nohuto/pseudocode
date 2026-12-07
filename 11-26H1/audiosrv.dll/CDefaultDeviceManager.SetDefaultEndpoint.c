/*
 * XREFs of ?SetDefaultEndpoint@CDefaultDeviceManager@@QEAAJPEBGW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callers:
 *     ?SetDefaultAudioEndpoint@DynamicAudioEndpointManager@@QEAAJPEBGW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z
 *     ?GetEndpointLevel@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_J@Z
 *     ?IsAvoidAsDefault@@YAHPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 *     ?IsEqualObject@?$CComPtrBase@UIMMEndpoint@@@ATL@@QEAA_NPEAUIUnknown@@@Z
 *     ?IsNeverSetAsDefault@@YAHPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 *     ?RemoveAvoidAsDefaultProperty@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 *     ?SetEndpointLevels@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDefaultDeviceManager::SetDefaultEndpoint(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  unsigned int i; // r14d
  __int64 v10; // r8
  __int64 *v11; // rcx
  __int64 v12; // r14
  unsigned int v13; // edi
  __int64 v14; // r8
  unsigned int v15; // edi
  struct IUnknown *v17; // [rsp+38h] [rbp-29h] BYREF
  struct IUnknown *v18; // [rsp+40h] [rbp-21h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-19h] BYREF
  struct IUnknown *v20; // [rsp+50h] [rbp-11h] BYREF
  struct IUnknown *v21; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+7h] BYREF
  struct IUnknown *v24; // [rsp+70h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp+17h] BYREF
  unsigned int v26; // [rsp+C8h] [rbp+67h] BYREF
  int v27; // [rsp+CCh] [rbp+6Bh]

  v27 = HIDWORD(a1);
  ppv = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  v20 = 0LL;
  v19 = 0;
  v26 = 0;
  memset(&pvar, 0, sizeof(pvar));
  pvar.vt = 11;
  pvar.iVal = -1;
  v7 = CoCreateInstance(
         &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
         0LL,
         0x17u,
         &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
         &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, struct IUnknown **))(*(_QWORD *)ppv + 40LL))(ppv, a2, &v21);
    if ( v7 >= 0 )
    {
      if ( !ATL::CComPtrBase<IMMEndpoint>::IsEqualObject((void (__fastcall ****)(_QWORD, GUID *, __int64 *))&v24, v21) )
      {
        ATL::AtlComQIPtrAssign(&v24, v21, &GUID_1be09788_6894_4089_8586_9a2a6c265ac5);
      }
      if ( !v24 )
      {
        goto LABEL_6;
      }
      v7 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *))v24->lpVtbl[1].QueryInterface)(v24, &v26);
      if ( v7 >= 0 )
      {
        if ( (unsigned int)IsNeverSetAsDefault((__int64)v21, v26, a3) )
        {
LABEL_6:
          v7 = -2147467259;
          goto LABEL_58;
        }
        RemoveAvoidAsDefaultProperty((__int64)v21, v26, a3);
        v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, struct IUnknown **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v26,
               1LL,
               &v20);
        if ( v7 >= 0 )
        {
          v7 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *))v20->lpVtbl[1].QueryInterface)(v20, &v19);
          if ( v7 >= 0 )
          {
            if ( v19 )
            {
              v8 = -1LL;
              for ( i = 0; i < v19; ++i )
              {
                v18 = 0LL;
                v17 = 0LL;
                v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IUnknown **))v20->lpVtbl[1].AddRef)(
                       v20,
                       i,
                       &v18);
                if ( v7 < 0 )
                {
                  v11 = (__int64 *)&v18;
                  goto LABEL_23;
                }
                if ( !(unsigned int)IsNeverSetAsDefault((__int64)v18, v26, a3)
                  && (int)GetEndpointLevel(v18, a3, &v17) >= 0
                  && v8 <= (__int64)v17 )
                {
                  v8 = (__int64)v17;
                }
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v18);
              }
              if ( v8 == -1 )
              {
                v10 = 1LL;
              }
              else
              {
                v10 = v8 + 2;
              }
              v12 = 0LL;
              if ( v8 != -1 )
              {
                v12 = v8 + 1;
              }
              v7 = SetEndpointLevels((__int64)v21, a3, v10);
              if ( v7 >= 0 )
              {
                v13 = 0;
                if ( v19 )
                {
                  while ( 1 )
                  {
                    v17 = 0LL;
                    v18 = 0LL;
                    v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IUnknown **))v20->lpVtbl[1].AddRef)(
                           v20,
                           v13,
                           &v17);
                    if ( v7 < 0 )
                    {
                      break;
                    }
                    if ( !(unsigned int)IsNeverSetAsDefault((__int64)v17, v26, a3) )
                    {
                      if ( (unsigned int)IsAvoidAsDefault((__int64)v17, v26, a3) )
                      {
                        v7 = SetEndpointLevels((__int64)v17, a3, 0LL);
                        if ( v7 < 0 )
                        {
                          break;
                        }
                      }
                      if ( (int)GetEndpointLevel(v17, a3, &v18) < 0 )
                      {
                        v18 = 0LL;
                        v22 = 0;
                        if ( !v17
                          || (ATL::AtlComQIPtrAssign(&v18, v17, &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564), !v18) )
                        {
                          v7 = -2147024809;
LABEL_62:
                          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v18);
                          break;
                        }
                        v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, unsigned int *))v18->lpVtbl[3].QueryInterface)(
                               v18,
                               a3,
                               &v22);
                        if ( v7 < 0 )
                        {
                          goto LABEL_62;
                        }
                        v14 = v12;
                        if ( v22 < 0x60000000 )
                        {
                          v14 = 0LL;
                        }
                        v7 = SetEndpointLevels((__int64)v17, a3, v14);
                        if ( v7 < 0 )
                        {
                          goto LABEL_62;
                        }
                        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v18);
                      }
                    }
                    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v17);
                    if ( ++v13 >= v19 )
                    {
                      goto LABEL_42;
                    }
                  }
LABEL_63:
                  v11 = (__int64 *)&v17;
LABEL_23:
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v11);
                  goto LABEL_58;
                }
LABEL_42:
                if ( v20 )
                {
                  ATL::AtlComPtrAssign(&v20, 0LL);
                }
                v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, struct IUnknown **))(*(_QWORD *)ppv + 24LL))(
                       ppv,
                       v26,
                       14LL,
                       &v20);
                if ( v7 >= 0 )
                {
                  v7 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *))v20->lpVtbl[1].QueryInterface)(
                         v20,
                         &v19);
                  if ( v7 >= 0 )
                  {
                    v15 = 0;
                    if ( v19 )
                    {
                      do
                      {
                        v17 = 0LL;
                        v18 = 0LL;
                        v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IUnknown **))v20->lpVtbl[1].AddRef)(
                               v20,
                               v15,
                               &v17);
                        if ( v7 < 0 )
                        {
                          goto LABEL_63;
                        }
                        if ( !(unsigned int)IsNeverSetAsDefault((__int64)v17, v26, a3)
                          && (int)GetEndpointLevel(v17, a3, &v18) >= 0
                          && (__int64)v18 >= v12 )
                        {
                          v7 = SetEndpointLevels((__int64)v17, a3, (__int64)&v18->lpVtbl + 1);
                          if ( v7 < 0 )
                          {
                            goto LABEL_63;
                          }
                        }
                        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v17);
                      }
                      while ( ++v15 < v19 );
                    }
                    if ( !v26 && !a3 )
                    {
                      v18 = 0LL;
                      v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, struct IUnknown **))v21->lpVtbl[1].AddRef)(
                             v21,
                             1LL,
                             &v18);
                      if ( v7 >= 0 )
                      {
                        v7 = ((__int64 (__fastcall *)(struct IUnknown *, void *, PROPVARIANT *))v18->lpVtbl[2].QueryInterface)(
                               v18,
                               &PKEY_AudioEndpoint_NoDefaultChangeUserPrompt,
                               &pvar);
                      }
                      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v18);
                    }
                  }
                }
              }
            }
            else
            {
              v7 = -2147023728;
            }
          }
        }
      }
    }
  }
LABEL_58:
  PropVariantClear(&pvar);
  if ( v7 >= 0 )
  {
    *a4 = v26;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v21);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&ppv);
  return (unsigned int)v7;
}
