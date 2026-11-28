/*
 * XREFs of ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800A9170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18002BDAC (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18002BDDC (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C58 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BE1F0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1800D87FC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ @ 0x18035BA08 (-TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::GetShellModeTriggerConfig(
        TabletModeController *this,
        enum SHELLMODE_TRIGGER_CONFIG *a2,
        int *a3)
{
  __int64 i; // rdi
  HKEY v8; // rbx
  LSTATUS ValueW; // eax
  bool v10; // sf
  unsigned int v11; // eax
  HKEY v12; // rcx
  unsigned int *v13; // r8
  int v14; // eax
  signed int v15; // ebx
  LSTATUS v16; // eax
  LSTATUS v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  TabletModeControllerTelemetry *v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  HKEY hkey[2]; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int pvData; // [rsp+88h] [rbp+38h] BYREF
  HKEY pcbData; // [rsp+90h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 1;
  *(_DWORD *)a2 = 1;
  *(__m128i *)hkey = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 2 )
    {
      if ( (_DWORD)i == 2 )
        *(_DWORD *)a2 = 0;
      goto LABEL_5;
    }
    pvData = 0;
    v8 = hkey[i];
    LODWORD(pcbData) = 4;
    ValueW = RegGetValueW(
               v8,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
               L"ConvertibleSlateModePromptPreference",
               0x10u,
               0LL,
               &pvData,
               (LPDWORD)&pcbData);
    v10 = ValueW < 0;
    if ( ValueW > 0 )
      v10 = 1;
    if ( !v10 )
    {
      v11 = pvData;
      if ( pvData <= 2 && (v8 != HKEY_LOCAL_MACHINE || pvData != 2) )
        break;
    }
LABEL_10:
    ;
  }
  if ( v8 != HKEY_CURRENT_USER )
    goto LABEL_14;
  v12 = 0LL;
  pcbData = 0LL;
  if ( *((_BYTE *)this + 146) || pvData != 1 )
    goto LABEL_16;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
         0,
         0x20019u,
         &pcbData)
    || !(unsigned int)SHRegValueExists(pcbData, L"ConvertibleSlateModePromptPreference", v13) )
  {
    *((_BYTE *)this + 146) = 1;
    v14 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
            L"STCDefaultMigrationCompleted",
            1u);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x156,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v14);
    }
    else
    {
      hKey = 0LL;
      v16 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
              0,
              2u,
              &hKey);
      v15 = v16;
      if ( v16 > 0 )
        v15 = (unsigned __int16)v16 | 0x80070000;
      if ( v15 < 0 )
      {
        v21 = 345LL;
      }
      else
      {
        v17 = RegDeleteValueW(hKey, L"ConvertibleSlateModePromptPreference");
        v15 = v17;
        if ( v17 > 0 )
          v15 = (unsigned __int16)v17 | 0x80070000;
        if ( v15 >= 0 )
        {
          if ( TabletModeControllerTelemetry::IsEnabled(v18) )
          {
            wil::details::static_lazy<TabletModeControllerTelemetry>::get(
              v19,
              (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
            TabletModeControllerTelemetry::TMCDeleteShellModeTriggerSetting_(v20);
          }
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&pcbData);
          goto LABEL_10;
        }
        v21 = 346LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v15);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&pcbData);
    return (unsigned int)v15;
  }
  v11 = pvData;
  v12 = pcbData;
LABEL_16:
  *a3 = 0;
  if ( v12 )
  {
    RegCloseKey(v12);
    v11 = pvData;
  }
LABEL_14:
  *(_DWORD *)a2 = v11;
LABEL_5:
  if ( *((_BYTE *)this + 146) )
    return 0LL;
  v22 = SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode\\",
          L"STCDefaultMigrationCompleted",
          0);
  v15 = v22;
  if ( v22 >= 0 )
  {
    *((_BYTE *)this + 146) = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x170,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v22);
  return (unsigned int)v15;
}
