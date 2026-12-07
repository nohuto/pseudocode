/*
 * XREFs of ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyDefaultsForExtension@@YAJXZ
 *     ?ApplyExtraPrompts@@YAJXZ
 *     ?ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z
 *     ?LogAppDefaultInfo@@YAJPEBGZZ
 *     ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0d_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::OnCreate(
        CDefaultAssociationsProfileHandler *this,
        AppDefaults::HashRotationV2 *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  CDefaultAssociationsProfileHandler *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // ebx
  _QWORD v15[42]; // [rsp+30h] [rbp-178h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+180h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileCreated", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"DefaultAssociationsOnCreate");
  v15[0] = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnCreate::StartActivity((OpenWithTelemetry::DefaultAssociationsOnCreate *)v15);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v5, &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Start, v6, 1u, &v16);
  }
  ApplyExtraPrompts(v5, v4, v6);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl) )
  {
    v8 = AppDefaults::HashRotationV2::MigrateBeforeDefaultAssociationsOnCreate(a2, v7);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        240LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    v11 = CDefaultAssociationsProfileHandler::ExpandFilePathAndApply(v10, v9);
  }
  else
  {
    v11 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
            v10,
            L"%windir%\\system32\\oemdefaultassociations.xml",
            0);
  }
  v13 = 0;
  if ( v11 != -2147024894 )
  {
    v13 = v11;
  }
  if ( v13 >= 0 )
  {
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      55);
    ApplyDefaultsForExtension();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(
      v12,
      &Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Stop,
      (unsigned int)v13);
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, 0);
  OpenWithTelemetry::DefaultAssociationsOnCreate::~DefaultAssociationsOnCreate((OpenWithTelemetry::DefaultAssociationsOnCreate *)v15);
  return (unsigned int)v13;
}
