/*
 * XREFs of ?Initialize@CAPOInstance@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@0PEBG@Z
 * Callers:
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOInstance::Initialize(size_t a1, _OWORD *a2, int a3, int a4, _OWORD *a5, const wchar_t *a6)
{
  int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)a1 = a3;
  *(_DWORD *)(a1 + 4) = a4;
  *(_OWORD *)(a1 + 8) = *a2;
  *(_OWORD *)(a1 + 24) = *a5;
  if ( !a6 )
  {
    return 0LL;
  }
  v9 = 0LL;
  v10 = 1;
  v6 = _AllocString<CTCoAllocPolicy>(a1, (__int64)a2, a6, &v9, a1 + 56);
  wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v8);
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    642LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.h",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
