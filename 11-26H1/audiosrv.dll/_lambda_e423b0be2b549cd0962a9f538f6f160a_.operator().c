/*
 * XREFs of _lambda_e423b0be2b549cd0962a9f538f6f160a_::operator()
 * Callers:
 *     ?Initialize@CVolumeSoftware@@AEAAJPEAUIMMDevice@@PEBG@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFormFactor@@YAJPEAUIMMDevice@@PEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003@@@Z
 *     ?GetPolicyConfig@@YAJPEAPEAUIPolicyConfig@@@Z
 *     ?Initialize@CVolumeControlBase@@MEAAJPEAUIMMDevice@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_e423b0be2b549cd0962a9f538f6f160a_::operator()(__int64 a1)
{
  int FormFactor; // eax
  int PolicyConfig; // eax
  int v4; // ebx
  __int64 v5; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  unsigned __int16 **v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  char v12; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int16 *v14; // [rsp+60h] [rbp+10h] BYREF
  struct IPolicyConfig *v15; // [rsp+68h] [rbp+18h] BYREF

  FormFactor = GetFormFactor(
                 **(struct IMMDevice ***)a1,
                 (enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003 *)(*(_QWORD *)(a1 + 8) + 296LL));
  if ( FormFactor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2223LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)FormFactor);
  }
  v15 = 0LL;
  PolicyConfig = GetPolicyConfig(&v15);
  v4 = PolicyConfig;
  if ( PolicyConfig >= 0 )
  {
    v14 = 0LL;
    v5 = *(_QWORD *)v15;
    v10 = &v14;
    v11 = 0LL;
    v12 = 1;
    v4 = (*(__int64 (__fastcall **)(struct IPolicyConfig *, _QWORD, _QWORD, __int64 *))(v5 + 32))(
           v15,
           **(_QWORD **)(a1 + 16),
           0LL,
           &v11);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v10);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 116LL) = v14[1];
      v8 = CVolumeControlBase::Initialize(*(void ***)(a1 + 8), **(struct IMMDevice ***)a1);
      v4 = v8;
      if ( v8 >= 0 )
      {
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v14,
          0LL);
        v4 = 0;
        goto LABEL_11;
      }
      v6 = (unsigned int)v8;
      v7 = 2232LL;
    }
    else
    {
      v6 = (unsigned int)v4;
      v7 = 2229LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)v6);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v14,
      0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2226LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)PolicyConfig);
  }
LABEL_11:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v15);
  return (unsigned int)v4;
}
