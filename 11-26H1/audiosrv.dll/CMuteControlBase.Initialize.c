/*
 * XREFs of ?Initialize@CMuteControlBase@@UEAAJPEAUIMMDevice@@@Z
 * Callers:
 *     ?Initialize@CMuteSoftware@@QEAAJPEAUIMMDevice@@PEBG@Z
 *     ?Initialize_old@CMuteHardware@@QEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     _lambda_48ab4a51811d1fd17847d009bb0945ca_::operator()
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMuteControlBase::Initialize(void **this, struct IMMDevice *a2)
{
  __int64 *v2; // r14
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rbx
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)(this + 4);
  GetId = a2->lpVtbl->GetId;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 4,
    0LL);
  v6 = ((__int64 (__fastcall *)(struct IMMDevice *, __int64 *))GetId)(a2, v2);
  if ( v6 < 0 )
  {
    v7 = 163LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 5,
    0LL);
  mmdDevGetInstanceIdFromMMDeviceId(*v2, (__int64)(this + 5));
  v6 = (*((__int64 (__fastcall **)(void **))*this + 16))(this);
  if ( v6 < 0 )
  {
    v7 = 168LL;
    goto LABEL_3;
  }
  return 0LL;
}
