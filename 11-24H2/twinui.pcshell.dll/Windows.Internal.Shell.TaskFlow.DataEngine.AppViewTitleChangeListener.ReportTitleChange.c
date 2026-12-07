/*
 * XREFs of ?ReportTitleChange@AppViewTitleChangeListener@DataEngine@TaskFlow@Shell@Internal@Windows@@AEAAX_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?TryUpdateAndReportTitleChange@AppViewTitleChangeListener@DataEngine@TaskFlow@Shell@Internal@Windows@@AEAAX_K@Z
 * Callees:
 *     ??$AppViewTitleChangeDataCreated@AEA_KAEA_J@TaskFlowDataEngineTelemetry@@SAXAEA_KAEA_J@Z
 *     ??$GetActivationFactory@UIAppViewTitleChangeDataFactory@DataEngine@TaskFlow@Shell@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIAppViewTitleChangeDataFactory@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ListenerTelemetrySignalTracker@@QEAA@XZ
 *     ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall Windows::Internal::Shell::TaskFlow::DataEngine::AppViewTitleChangeListener::ReportTitleChange(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  wil::filetime *v6; // rcx
  struct _FILETIME system_time; // rsi
  HRESULT v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-30h]
  int v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  const unsigned __int16 *v14; // [rsp+40h] [rbp-10h] BYREF
  struct _FILETIME v15; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF
  __int16 v18; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string; // [rsp+98h] [rbp+48h] BYREF

  v17 = a2;
  v18 = 0;
  wil::GetActivationFactory<Windows::Internal::Shell::TaskFlow::DataEngine::IAppViewTitleChangeDataFactory>((const WCHAR *)&v13);
  system_time = wil::filetime::get_system_time(v6);
  v15 = system_time;
  *(_QWORD *)v12 = 0LL;
  string = 0LL;
  if ( *((_QWORD *)a3 + 3) > 7uLL )
  {
    a3 = *(const unsigned __int16 **)a3;
  }
  v14 = a3;
  v8 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v14);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      118LL,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\appviewtitlechangelistener.cpp",
      (const char *)(unsigned int)v8,
      v11);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, struct _FILETIME))(*(_QWORD *)v13 + 48LL))(
         v13,
         a2,
         string,
         system_time);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      123LL,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\appviewtitlechangelistener.cpp",
      (const char *)(unsigned int)v9,
      (int)v12);
  }
  TaskFlowDataEngineTelemetry::AppViewTitleChangeDataCreated<unsigned __int64 &,__int64 &>(&v17, (__int64 *)&v15);
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 64LL))(
          *(_QWORD *)(a1 + 80),
          *(_QWORD *)v12);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      127LL,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\appviewtitlechangelistener.cpp",
      (const char *)(unsigned int)v10,
      (int)v12);
  }
  LOBYTE(v18) = 1;
  WindowsDeleteString(string);
  string = 0LL;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v12);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  ListenerTelemetrySignalTracker::~ListenerTelemetrySignalTracker((ListenerTelemetrySignalTracker *)&v18);
}
