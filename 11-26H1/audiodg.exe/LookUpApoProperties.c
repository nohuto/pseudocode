/*
 * XREFs of ?LookUpApoProperties@@YAJPEAUIPropertyStore@@0PEAU_GUID@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUAPO_REG_PROPERTIES@@PEAPEAG@Z
 * Callers:
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetApoPropertiesFromDeviceId@@YAJQEAGPEAU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 *     ?GetAPOPropertiesInternal@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 *     ?GetDeviceInstanceId@@YAJPEAUIPropertyStore@@PEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LookUpApoProperties(
        struct IPropertyStore *a1,
        __int64 a2,
        struct _GUID *a3,
        int a4,
        struct APO_REG_PROPERTIES *a5,
        _QWORD *a6)
{
  int ApoPropertiesFromDeviceId; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  DEVINSTID_W v12; // rbx
  int APOPropertiesInternal; // eax
  DEVINSTID_W pDeviceID; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  struct _GUID v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a6 = 0LL;
  v17 = (struct _GUID)0LL;
  v17 = *a3;
  v18 = 100;
  memset(&pvar, 0, sizeof(pvar));
  if ( !a2
    || (ApoPropertiesFromDeviceId = (*(__int64 (__fastcall **)(__int64, struct _GUID *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(
                                      a2,
                                      &v17,
                                      &pvar),
        v10 = ApoPropertiesFromDeviceId,
        ApoPropertiesFromDeviceId >= 0) )
  {
    if ( pvar.vt == 31 )
    {
      ApoPropertiesFromDeviceId = GetApoPropertiesFromDeviceId(pvar.bstrVal, a3, a5);
      v10 = ApoPropertiesFromDeviceId;
      if ( ApoPropertiesFromDeviceId < 0 )
      {
        v11 = 551LL;
        goto LABEL_7;
      }
      *a6 = pvar.hVal.QuadPart;
      pvar.hVal.QuadPart = 0LL;
    }
    else
    {
      pDeviceID = 0LL;
      if ( a4
        && (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&pDeviceID,
              0LL),
            GetDeviceInstanceId(a1, &pDeviceID),
            (v12 = pDeviceID) != 0LL)
        && (int)GetApoPropertiesFromDeviceId(pDeviceID, a3, a5) >= 0 )
      {
        pDeviceID = 0LL;
        *a6 = v12;
      }
      else
      {
        APOPropertiesInternal = GetAPOPropertiesInternal(HKEY_CLASSES_ROOT, a3, a5);
        v10 = APOPropertiesInternal;
        if ( APOPropertiesInternal < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            576LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
            (const char *)(unsigned int)APOPropertiesInternal);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pDeviceID);
          goto LABEL_15;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pDeviceID);
    }
    v10 = 0;
    goto LABEL_15;
  }
  v11 = 545LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
    (const char *)(unsigned int)ApoPropertiesFromDeviceId);
LABEL_15:
  PropVariantClear(&pvar);
  return v10;
}
