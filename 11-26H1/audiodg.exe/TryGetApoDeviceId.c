/*
 * XREFs of ?TryGetApoDeviceId@@YAJAEBU_GUID@@PEBGPEAPEAG@Z
 * Callers:
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetFxPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TryGetApoDeviceId(const struct _GUID *a1, const unsigned __int16 *a2, const wchar_t **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  size_t v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IPropertyStore *v11; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  struct _GUID v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *a3 = 0LL;
  v11 = 0LL;
  if ( (int)TryGetFxPropertyStore(a2, &v11) < 0 || !v11 )
  {
    goto LABEL_10;
  }
  memset(&pvar, 0, sizeof(pvar));
  v13 = (struct _GUID)0LL;
  v13 = *a1;
  v14 = 100;
  v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _GUID *, PROPVARIANT *))v11->lpVtbl->GetValue)(
         v11,
         &v13,
         &pvar);
  v8 = v5;
  if ( v5 >= 0 )
  {
    if ( pvar.vt == 31 )
    {
      v5 = _AllocString<CTCoAllocPolicy>(v7, v6, pvar.bstrVal, a3);
      v8 = v5;
      if ( v5 < 0 )
      {
        v9 = 50LL;
        goto LABEL_8;
      }
    }
    PropVariantClear(&pvar);
LABEL_10:
    v8 = 0;
    goto LABEL_11;
  }
  v9 = 46LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
    (const char *)(unsigned int)v5);
  PropVariantClear(&pvar);
LABEL_11:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v11);
  return v8;
}
