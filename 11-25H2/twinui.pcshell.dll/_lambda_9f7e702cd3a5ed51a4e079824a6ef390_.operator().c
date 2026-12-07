/*
 * XREFs of _lambda_9f7e702cd3a5ed51a4e079824a6ef390_::operator()
 * Callers:
 *     _lambda_9f7e702cd3a5ed51a4e079824a6ef390_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$?0VGamingPosturePositioner@@@?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVGamingPosturePositioner@@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _lambda_c37ce9f170d4da3b3f9d499a18af5893_::__lambda_c37ce9f170d4da3b3f9d499a18af5893_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c37ce9f170d4da3b3f9d499a18af5893___
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_9f7e702cd3a5ed51a4e079824a6ef390_::operator()(volatile int *a1, __int64 a2)
{
  volatile int *v3; // rax
  volatile int *v4; // rbx
  volatile int *v5; // rdx
  volatile int *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11[2]; // [rsp+28h] [rbp-39h] BYREF
  __int64 v12[2]; // [rsp+38h] [rbp-29h] BYREF
  volatile int *v13[2]; // [rsp+48h] [rbp-19h] BYREF
  volatile int *v14; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v15[80]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  volatile int *v17; // [rsp+C8h] [rbp+67h] BYREF

  v17 = a1;
  GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v15,
    "GamingFullScreenExperienceChangeNotification");
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
    &v17,
    (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2);
  v3 = v17;
  v17 = 0LL;
  v12[0] = (__int64)v3;
  v12[1] = a2;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  v4 = *(volatile int **)(a2 + 888);
  wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
    v11,
    v12);
  v11[1] = a2;
  v17 = v4;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v17, v5);
  v6 = (volatile int *)v11[0];
  v11[0] = 0LL;
  v13[0] = v6;
  v13[1] = (volatile int *)a2;
  v14 = v4;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v14, v7);
  v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_c37ce9f170d4da3b3f9d499a18af5893___(v8, 0, v9, (__int64 *)v13);
  lambda_c37ce9f170d4da3b3f9d499a18af5893_::__lambda_c37ce9f170d4da3b3f9d499a18af5893_(v13);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v17);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v11);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      501LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v10);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v12);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
}
