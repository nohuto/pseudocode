/*
 * XREFs of ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VKioskPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VPrimaryAppProxyBase@@@std@@$0A@@?$unique_ptr@VPrimaryAppProxyBase@@U?$default_delete@VPrimaryAppProxyBase@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$_Optional_destruct_base@UKioskPositionerConfiguration@KioskPositioner@@$0A@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VGamingPostureWeeklyTelemetry@@U?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@@std@@QEAA@XZ
 *     ?LoadAssignedAccessConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 *     ?LoadShellLauncherConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KioskPositioner::RuntimeClassInitialize(KioskPositioner *this)
{
  CImmersiveShellComponent *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  void *v8; // rcx
  __int64 AssignedAccessConfiguration; // rax
  __int64 v10; // rbx
  __int64 (__fastcall ***v11)(_QWORD, __int64); // rax
  __int64 (__fastcall ***v12)(_QWORD, __int64); // [rsp+20h] [rbp-38h] BYREF
  char v13; // [rsp+28h] [rbp-30h]
  char v14; // [rsp+30h] [rbp-28h]
  _BYTE v15[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (KioskPositioner *)((char *)this + 40);
  try
  {
    v3 = CImmersiveShellComponent::RegisterServiceInformation(v2, &GUID_4318ccd5_092f_4ad4_9bc2_6962f0b2d986);
    v5 = v3;
    if ( v3 >= 0 )
    {
      KioskPositioner::LoadShellLauncherConfiguration(v4, (__int64)&v12);
      if ( v14 )
      {
        goto LABEL_12;
      }
      AssignedAccessConfiguration = KioskPositioner::LoadAssignedAccessConfiguration(v8, (__int64)v15);
      v10 = AssignedAccessConfiguration;
      if ( *(_BYTE *)(AssignedAccessConfiguration + 16) )
      {
        if ( v14 )
        {
          std::unique_ptr<PrimaryAppProxyBase>::operator=<std::default_delete<PrimaryAppProxyBase>,0>(
            &v12,
            (__int64 *)AssignedAccessConfiguration);
          v13 = *(_BYTE *)(v10 + 8);
        }
        else
        {
          v11 = *(__int64 (__fastcall ****)(_QWORD, __int64))AssignedAccessConfiguration;
          *(_QWORD *)v10 = 0LL;
          v12 = v11;
          v13 = *(_BYTE *)(v10 + 8);
          v14 = 1;
        }
      }
      else if ( v14 )
      {
        std::unique_ptr<GamingPostureWeeklyTelemetry>::~unique_ptr<GamingPostureWeeklyTelemetry>(&v12);
        v14 = 0;
      }
      std::_Optional_destruct_base<KioskPositioner::KioskPositionerConfiguration,0>::~_Optional_destruct_base<KioskPositioner::KioskPositionerConfiguration,0>((__int64)v15);
      if ( v14 )
      {
LABEL_12:
        *((_BYTE *)this + 632) = 1;
        std::unique_ptr<PrimaryAppProxyBase>::operator=<std::default_delete<PrimaryAppProxyBase>,0>(
          (_QWORD *)this + 80,
          (__int64 *)&v12);
        *((_BYTE *)this + 633) = v13;
      }
      std::_Optional_destruct_base<KioskPositioner::KioskPositionerConfiguration,0>::~_Optional_destruct_base<KioskPositioner::KioskPositionerConfiguration,0>((__int64)&v12);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        504LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)(unsigned int)v3);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x208,
                           (unsigned int)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
                           v6);
  }
  return result;
}
