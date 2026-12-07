/*
 * XREFs of ?s_LoadQuirksForApp@CApplicationManager@@CAXPEBGPEAUPER_APPLICATION_DATA@@@Z
 * Callers:
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBG_KKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StartActivity@LoadQuirksForPackage@CAppManagerTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CApplicationManager::s_LoadQuirksForApp(const unsigned __int16 *a1, struct PER_APPLICATION_DATA *a2)
{
  bool *v4; // rsi
  int IsEnabledForPackage4; // eax
  int v6; // ebx
  __int64 v7; // [rsp+20h] [rbp-E0h]
  unsigned int v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v9[42]; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+190h] [rbp+90h] BYREF
  char *v11; // [rsp+198h] [rbp+98h]
  int v12; // [rsp+1A0h] [rbp+A0h]
  char *v13; // [rsp+1A8h] [rbp+A8h]
  int v14; // [rsp+1B0h] [rbp+B0h]
  char *v15; // [rsp+1B8h] [rbp+B8h]
  int v16; // [rsp+1C0h] [rbp+C0h]
  char *v17; // [rsp+1C8h] [rbp+C8h]
  int v18; // [rsp+1D0h] [rbp+D0h]
  char *v19; // [rsp+1D8h] [rbp+D8h]
  int v20; // [rsp+1E0h] [rbp+E0h]
  char *v21; // [rsp+1E8h] [rbp+E8h]
  int v22; // [rsp+1F0h] [rbp+F0h]
  char *v23; // [rsp+1F8h] [rbp+F8h]
  int v24; // [rsp+200h] [rbp+100h]
  char *v25; // [rsp+208h] [rbp+108h]
  int v26; // [rsp+210h] [rbp+110h]
  char *v27; // [rsp+218h] [rbp+118h]
  int v28; // [rsp+220h] [rbp+120h]
  char *v29; // [rsp+228h] [rbp+128h]
  int v30; // [rsp+230h] [rbp+130h]
  char *v31; // [rsp+238h] [rbp+138h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v9,
    (__int64)"LoadQuirksForPackage");
  v9[0] = (volatile signed __int32 *)&CAppManagerTelemetry::LoadQuirksForPackage::`vftable';
  CAppManagerTelemetry::LoadQuirksForPackage::StartActivity((CAppManagerTelemetry::LoadQuirksForPackage *)v9, a1);
  v10 = 589824;
  v4 = (bool *)a2 + 28;
  v11 = (char *)a2 + 28;
  v12 = 589825;
  v13 = (char *)a2 + 27;
  v14 = 589826;
  v15 = (char *)a2 + 29;
  v16 = 327684;
  v17 = (char *)a2 + 30;
  v18 = 589830;
  v19 = (char *)a2 + 31;
  v20 = 589829;
  v21 = (char *)a2 + 32;
  v22 = 589827;
  v23 = (char *)a2 + 33;
  v24 = 589828;
  v25 = (char *)a2 + 34;
  v26 = 589832;
  v27 = (char *)a2 + 35;
  v28 = 589840;
  v29 = (char *)a2 + 36;
  v30 = 589841;
  v31 = (char *)a2 + 37;
  LODWORD(v7) = 11;
  IsEnabledForPackage4 = QuirkIsEnabledForPackage4(0LL, (__int64)a1, 0LL, (__int64)&v10, v7);
  v6 = IsEnabledForPackage4;
  if ( IsEnabledForPackage4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      8278LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)IsEnabledForPackage4);
  }
  if ( byte_180943008 )
  {
    v8[0] = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
           L"DisableWin8AppCompatBehavior",
           v8) < 0 )
    {
      byte_180943008 = 0;
    }
    else
    {
      *v4 = v8[0] != 0;
    }
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9, v6);
  v9[0] = (volatile signed __int32 *)&CAppManagerTelemetry::LoadQuirksForPackage::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v9);
}
