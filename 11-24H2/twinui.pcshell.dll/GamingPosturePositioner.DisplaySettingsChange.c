/*
 * XREFs of ?DisplaySettingsChange@GamingPosturePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VGamingPosturePositioner@@@?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVGamingPosturePositioner@@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$IgnoredDisplaySettingsChange@AEAKAEAY0BB@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAKAEAY0BB@$$CBG@Z
 *     ??$IgnoredDisplaySettingsChange@AEAKAEAY0BC@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAKAEAY0BC@$$CBG@Z
 *     ??$MonitorWorkAreaChanged@AEAKAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAKAEAJ111@Z
 *     ??$OnDisplaySettingsChanged@AEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@AEAK@GamingPosturePositionerTelemetryProvider@@SAXAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@AEAK@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58959985@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60814688@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreationThreadDispatcher::RunAsync__lambda_22e86e7f6318d7a8b21ce2e575828894___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GamingPosturePositioner::DisplaySettingsChange(__int64 a1, struct IUnknown *a2, int a3)
{
  char v3; // di
  __int64 result; // rax
  wil::ActivityThreadWatcher *v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rsi
  struct IUnknown *v14; // rax
  int v15; // edi
  volatile int *v16; // rbx
  int v17; // eax
  int v18; // [rsp+30h] [rbp-118h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-110h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-108h] BYREF
  int v21; // [rsp+50h] [rbp-F8h]
  _BYTE v22[96]; // [rsp+60h] [rbp-E8h] BYREF
  _BYTE v23[80]; // [rsp+C0h] [rbp-88h] BYREF
  int v24[4]; // [rsp+110h] [rbp-38h] BYREF
  int v25; // [rsp+120h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v3 = a3;
  LODWORD(v19) = a3;
  if ( !*(_BYTE *)(a1 + 760) )
  {
    return 0LL;
  }
  v18 = 0;
  v22[80] = 0;
  v7 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v23,
         "DisplaySettingsChange");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v22,
    (__int64)v7);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v23);
  try
  {
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[1].QueryInterface)(a2, &v18);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1511LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v8);
    }
    GamingPosturePositionerTelemetryProvider::OnDisplaySettingsChanged<enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &,unsigned long &>(
      (int *)&v19,
      &v18);
    if ( (v3 & 0x38) == 0 )
    {
      GamingPosturePositionerTelemetryProvider::IgnoredDisplaySettingsChange<unsigned long &,unsigned short const (&)[17]>(
        &v18,
        v9);
LABEL_11:
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v22);
      return 0LL;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58959985>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58959985>::GetImpl'::`2'::impl) )
    {
      if ( !*(_QWORD *)(a1 + 160) )
      {
        if ( !GetSystemMetrics(0x2000) )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1521LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)0x8000FFFFLL);
        }
        goto LABEL_11;
      }
      GamingPosturePositioner::GetMainMonitor(a1 - 24, (__int64 *)&v19);
      if ( !(unsigned int)SHIsSameObject(a2, v19) )
      {
        GamingPosturePositionerTelemetryProvider::IgnoredDisplaySettingsChange<unsigned long &,unsigned short const (&)[18]>(
          &v18,
          v11);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v22);
        return 0LL;
      }
      *(_OWORD *)v24 = 0LL;
      v12 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v19->lpVtbl[3].Release)(v19, v24);
      if ( v12 >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl) )
        {
          GamingPosturePositionerTelemetryProvider::MonitorWorkAreaChanged<unsigned long &,long &,long &,long &,long &>(
            &v18,
            v24,
            (unsigned int *)&v24[1],
            (unsigned int *)&v24[2],
            &v24[3]);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1534LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v12);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
    }
    v13 = a1 - 24;
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
      &v19,
      (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))(a1 - 24));
    v14 = v19;
    v19 = 0LL;
    v20[0] = (__int64)v14;
    v20[1] = a1 - 24;
    v15 = v18;
    v21 = v18;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
    v16 = *(volatile int **)(a1 + 856);
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      (__int64 *)v24,
      v20);
    *(_QWORD *)&v24[2] = v13;
    v25 = v15;
    v17 = CreationThreadDispatcher::RunAsync__lambda_22e86e7f6318d7a8b21ce2e575828894___(v16, (__int64)v24);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1644LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v17);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v20);
    goto LABEL_11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x675,
                           (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                           v10);
  }
  return result;
}
