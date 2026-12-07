/*
 * XREFs of ?EnableAudioMirroringOnEndpointIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@PEAG@Z
 * Callers:
 *     ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMonitorManager::EnableAudioMirroringOnEndpointIfAppropriate(
        CMonitorManager *this,
        struct IMMDevice *a2,
        unsigned __int16 *a3)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v8; // ebx
  bool v9; // zf
  PROPVARIANT v10; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+48h] BYREF

  v12 = 0LL;
  memset(&v10, 0, sizeof(v10));
  memset(&pvar, 0, sizeof(pvar));
  if ( !a2 )
  {
    PropVariantClear(&pvar);
    PropVariantClear(&v10);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return 2147500035LL;
  }
  lpVtbl = a2->lpVtbl;
  v12 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IMMDevice *, __int64, __int64 *))lpVtbl->OpenPropertyStore)(a2, 2LL, &v12);
  if ( v8 < 0 )
  {
    goto LABEL_29;
  }
  if ( a3 )
  {
    pv = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, LPVOID *))a2->lpVtbl->GetId)(a2, &pv);
    if ( v8 < 0 )
    {
      goto LABEL_8;
    }
    if ( (unsigned int)_o__wcsicmp((__int64)a3, (__int64)pv) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
             v12,
             &PKEY_MonitorOutput,
             &v10);
      if ( v8 < 0 )
      {
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        goto LABEL_29;
      }
      if ( v10.vt != 31 || !v10.hVal.QuadPart || (unsigned int)_o__wcsicmp((__int64)a3, v10.hVal.QuadPart) )
      {
        if ( (unsigned int)_o__wcsicmp((__int64)a3, (__int64)pv) )
        {
          if ( (unsigned int)_o__wcsicmp((__int64)a3, v10.hVal.QuadPart) )
          {
            PropVariantClear(&v10);
            v10.vt = 31;
            v10.hVal.QuadPart = (LONGLONG)a3;
            v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v12 + 48LL))(
                   v12,
                   &PKEY_MonitorOutput,
                   &v10);
            v10.vt = 0;
            if ( v8 < 0 )
            {
LABEL_8:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
              goto LABEL_29;
            }
          }
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
         v12,
         &PKEY_MonitorEnabled,
         &pvar);
  if ( v8 < 0 )
  {
    goto LABEL_29;
  }
  if ( pvar.vt != 11 )
  {
LABEL_26:
    pvar.vt = 11;
    v9 = *((_BYTE *)this + 352) == 0;
    pvar.iVal = -1;
    if ( v9 )
    {
      pvar.iVal = 0;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v12 + 48LL))(
           v12,
           &PKEY_MonitorEnabled,
           &pvar);
    goto LABEL_29;
  }
  if ( !*((_BYTE *)this + 352) )
  {
    if ( !pvar.iVal )
    {
      goto LABEL_29;
    }
    goto LABEL_26;
  }
  if ( pvar.iVal != -1 )
  {
    goto LABEL_26;
  }
LABEL_29:
  PropVariantClear(&pvar);
  PropVariantClear(&v10);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
