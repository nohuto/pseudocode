/*
 * XREFs of ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800AA2C4
 * Callers:
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1800D9F30 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x1800AA400 (-TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800AB4D0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?GetSystemCriticalProperty@@YAJPEBGPEA_N@Z @ 0x1801AA7A4 (-GetSystemCriticalProperty@@YAJPEBGPEA_N@Z.c)
 *     ?GetPortableProperty@@YAJPEBGPEA_N@Z @ 0x1801AA828 (-GetPortableProperty@@YAJPEBGPEA_N@Z.c)
 *     ?IsHotPluggable@@YA_NPEBG@Z @ 0x1801D3754 (-IsHotPluggable@@YA_NPEBG@Z.c)
 *     ??$VolumeNotFound@AEAPEBG@MountPointTelemetry@@SAXAEAPEBG@Z @ 0x18021B874 (--$VolumeNotFound@AEAPEBG@MountPointTelemetry@@SAXAEAPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetRemovableStateFromVolumePath(const unsigned __int16 *a1, bool *a2)
{
  bool v3; // di
  int DeviceInterfaceFromVolume; // ebx
  __int64 v6; // rdx
  bool v7; // [rsp+20h] [rbp-40h] BYREF
  LPVOID *p_pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-30h] BYREF
  char v10; // [rsp+38h] [rbp-28h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v11 = a1;
  *a2 = 0;
  pv = 0LL;
  p_pv = &pv;
  v9 = 0LL;
  v3 = 1;
  v10 = 1;
  DeviceInterfaceFromVolume = TryGetDeviceInterfaceFromVolume(a1, &v9);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
  if ( DeviceInterfaceFromVolume < 0 )
  {
    v6 = 2096LL;
  }
  else
  {
    if ( !pv )
    {
      MountPointTelemetry::VolumeNotFound<unsigned short const * &>(&v11);
LABEL_4:
      if ( pv )
        CoTaskMemFree(pv);
      return 0LL;
    }
    v7 = 0;
    DeviceInterfaceFromVolume = GetSystemCriticalProperty((const unsigned __int16 *)pv, &v7);
    if ( DeviceInterfaceFromVolume < 0 )
    {
      v6 = 2101LL;
    }
    else
    {
      if ( v7 )
        goto LABEL_4;
      v7 = 0;
      DeviceInterfaceFromVolume = GetPortableProperty((const unsigned __int16 *)pv, &v7);
      if ( DeviceInterfaceFromVolume >= 0 )
      {
        if ( !v7 )
          v3 = IsHotPluggable((const unsigned __int16 *)pv);
        *a2 = v3;
        goto LABEL_4;
      }
      v6 = 2106LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
    (const char *)(unsigned int)DeviceInterfaceFromVolume);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)DeviceInterfaceFromVolume;
}
