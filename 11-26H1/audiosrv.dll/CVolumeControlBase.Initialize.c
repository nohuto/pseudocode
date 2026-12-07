/*
 * XREFs of ?Initialize@CVolumeControlBase@@MEAAJPEAUIMMDevice@@@Z
 * Callers:
 *     ?Initialize_old@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     _lambda_e423b0be2b549cd0962a9f538f6f160a_::operator()
 *     _lambda_ebe2282181f4e2159926b1d117e17408_::operator()
 * Callees:
 *     ??4?$CComQIPtr@UIMMEndpoint@@$1?_GUID_1be09788_6894_4089_8586_9a2a6c265ac5@@3U__s_GUID@@B@ATL@@QEAAPEAUIMMEndpoint@@PEAUIUnknown@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVolumeControlBase::Initialize(void **this, struct IMMDevice *a2)
{
  __int64 *v4; // rsi
  int v5; // ebx
  __int64 v6; // r8
  int v7; // ecx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v4 = (__int64 *)(this + 7);
  v5 = ((__int64 (__fastcall *)(struct IMMDevice *, void **))a2->lpVtbl->GetId)(a2, this + 7);
  if ( v5 < 0 )
  {
    goto LABEL_4;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 8,
    0LL);
  mmdDevGetInstanceIdFromMMDeviceId(*v4, (__int64)(this + 8));
  ATL::CComQIPtr<IMMEndpoint,&__s_GUID const _GUID_1be09788_6894_4089_8586_9a2a6c265ac5>::operator=(&v9, a2, v6);
  v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 24LL))(v9, (char *)this + 72);
  if ( v5 < 0
    || (v5 = (*((__int64 (__fastcall **)(void **))*this + 33))(this),
        v7 = *((_DWORD *)this + 18),
        this[28] = (void *)*v4,
        *((_DWORD *)this + 58) = v7,
        v5 < 0) )
  {
LABEL_4:
    AudSrvTraceLoggingErrorHelper("CVolumeControlBase::Initialize", 168, v5);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
