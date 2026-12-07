/*
 * XREFs of ?OnAudioMirrorEnabledChange@CMonitorManager@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_ca79050dc30379a8d322bb4b6dd56097__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?IsMonitorMirrorEligible@CMonitorManager@@AEAA_NPEAUIMMDevice@@@Z
 *     ?OnMonitorEnabledChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall CMonitorManager::OnAudioMirrorEnabledChange(CMonitorManager *this)
{
  char v2; // r14
  unsigned int i; // esi
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, _QWORD, struct IMMDevice **); // rdi
  struct IMMDevice *v6; // rbx
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rdi
  struct IMMDevice *v8; // rbx
  HRESULT (__stdcall *OpenPropertyStore)(IMMDevice *, DWORD, IPropertyStore **); // rdi
  __int64 v10; // rcx
  CMonitorManager *v11; // rcx
  unsigned __int16 *v12; // [rsp+30h] [rbp-48h] BYREF
  struct _tagpropertykey v13; // [rsp+38h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+50h] BYREF
  struct IMMDevice *v17; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+60h] BYREF

  v18 = 0LL;
  v15 = 0;
  v2 = *((_BYTE *)this + 352);
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**((_QWORD **)this + 8) + 24LL))(
         *((_QWORD *)this + 8),
         0LL,
         15LL,
         &v18) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v15) >= 0 )
  {
    for ( i = 0; i < v15; ++i )
    {
      v17 = 0LL;
      v16 = 0LL;
      v12 = 0LL;
      memset(&pvar, 0, sizeof(pvar));
      v4 = v18;
      v5 = *(int (__fastcall **)(__int64, _QWORD, struct IMMDevice **))(*(_QWORD *)v18 + 32LL);
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v17);
      if ( v5(v4, i, &v17) >= 0 )
      {
        v6 = v17;
        GetId = v17->lpVtbl->GetId;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v12,
          0LL);
        if ( ((int (__fastcall *)(struct IMMDevice *, unsigned __int16 **))GetId)(v6, &v12) >= 0 )
        {
          v8 = v17;
          OpenPropertyStore = v17->lpVtbl->OpenPropertyStore;
          v10 = v16;
          v16 = 0LL;
          if ( v10 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          if ( ((int (__fastcall *)(struct IMMDevice *, __int64, __int64 *))OpenPropertyStore)(v8, 2LL, &v16) >= 0
            && CMonitorManager::IsMonitorMirrorEligible(v11, v17)
            && (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
                 v16,
                 &PKEY_MonitorEnabled,
                 &pvar) >= 0
            && (pvar.vt != 11 || (pvar.iVal == 0xFFFF) != v2) )
          {
            pvar.vt = 11;
            if ( v2 )
            {
              pvar.iVal = -1;
            }
            else
            {
              pvar.iVal = 0;
            }
            if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v16 + 48LL))(
                   v16,
                   &PKEY_MonitorEnabled,
                   &pvar) >= 0 )
            {
              CMonitorManager::OnMonitorEnabledChanged(this, v12, &v13);
            }
          }
        }
      }
      PropVariantClear(&pvar);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v16);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v17);
    }
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v18);
}
