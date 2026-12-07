/*
 * XREFs of ?FindStreamGroups@CDeviceGraphObjectsStore@@IEAAJPEBUStreamGroupParams@@AEAV?$vector@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 * Callers:
 *     ?FindPreferredStreamGroup@CDeviceGraphObjectsStore@@UEAAJPEBUStreamGroupParams@@PEAPEAUIStreamGroupProxy@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV234@AEAV234@@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIStreamGroupProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId@@@details@wil@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDeviceGraphObjectsStore::FindStreamGroups(__int64 a1, __int64 a2, __int64 **a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 *i; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  _QWORD *v10; // rax
  int v11; // edi
  __int64 v12; // rdi
  unsigned __int16 *v13; // rsi
  __int64 v14; // rdi
  const void *v15; // rax
  char v16; // di
  char v17; // di
  char v18; // di
  int v19; // eax
  unsigned int v20; // edi
  __int64 *v21; // rdx
  unsigned int v23; // ebx
  __int64 v24; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-38h] BYREF
  int v26; // [rsp+30h] [rbp-30h] BYREF
  __int64 v27; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v29[16]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v28 = v6;
  for ( i = *(__int64 **)(a1 + 72); i != *(__int64 **)(a1 + 80); ++i )
  {
    v8 = *i;
    v27 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v25 = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(&v27, (__int64 *)&v25) >= 0 && v25 )
    {
      v24 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(&v25, &v24) >= 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId>::GetImpl'::`2'::impl);
        v9 = *(_QWORD *)(a2 + 24);
        if ( v9 == (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 128LL))(v24) )
        {
          v10 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v24 + 136LL))(v24, v29);
          if ( *(_QWORD *)(a2 + 32) == *v10 && *(_QWORD *)(a2 + 40) == v10[1] )
          {
            v11 = *(_DWORD *)(a2 + 8);
            if ( v11 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 192LL))(v24) )
            {
              v12 = *(_QWORD *)(a2 + 16);
              if ( *(_WORD *)(v12 + 16) == *(_WORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 144LL))(v24)
                                                    + 16) )
              {
                v13 = *(unsigned __int16 **)(a2 + 16);
                v14 = v13[8];
                v15 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 144LL))(v24);
                if ( !memcmp_0(v13, v15, v14 + 18) )
                {
                  v16 = *(_BYTE *)(a2 + 49);
                  if ( v16 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 168LL))(v24) )
                  {
                    v17 = *(_BYTE *)(a2 + 48);
                    if ( v17 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 184LL))(v24) )
                    {
                      v18 = *(_BYTE *)(a2 + 50);
                      if ( v18 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 264LL))(v24) )
                      {
                        v26 = 0;
                        v19 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 440LL))(
                                v24,
                                a2 + 56,
                                &v26);
                        v20 = v19;
                        if ( v19 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            120LL,
                            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphstore.cpp",
                            (const char *)(unsigned int)v19);
                          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v24);
                          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v25);
                          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v27);
                          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v28);
                          return v20;
                        }
                        if ( v26 )
                        {
                          v21 = a3[1];
                          if ( v21 == a3[2] )
                          {
                            std::vector<Microsoft::WRL::ComPtr<IStreamGroupProxy>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<IStreamGroupProxy> &>(
                              a3,
                              v21,
                              &v24);
                          }
                          else
                          {
                            *v21 = v24;
                            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v21);
                            ++a3[1];
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v27);
  }
  v23 = -2147023728;
  if ( *a3 != a3[1] )
  {
    v23 = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v28);
  return v23;
}
