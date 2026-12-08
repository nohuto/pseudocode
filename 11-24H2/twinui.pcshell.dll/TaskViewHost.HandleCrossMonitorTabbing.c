/*
 * XREFs of ?HandleCrossMonitorTabbing@TaskViewHost@@UEAAXPEAUHWND__@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?GetImmersiveMonitorForNavigate@TaskViewHost@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@PEAUIImmersiveMonitor@@I@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CrossMonitorFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall TaskViewHost::HandleCrossMonitorTabbing(TaskViewHost *this, HWND a2, unsigned int a3)
{
  PVOID v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  PVOID Reserved1; // rdi
  __int64 *v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  PVOID v14; // [rsp+28h] [rbp-18h] BYREF
  signed __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+38h] [rbp-8h]
  HSTRING_HEADER v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v5 = 0LL;
  LODWORD(v17.Reserved.Reserved1) = 0;
  v15 = ((unsigned __int64)this - 96) & -(__int64)(this != (TaskViewHost *)120);
  v16 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v15, 1);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CrossMonitorFix>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CrossMonitorFix>::GetImpl'::`2'::impl,
    1u,
    3u,
    v6);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CrossMonitorFix>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CrossMonitorFix>::GetImpl'::`2'::impl,
    1u,
    0,
    v7);
  v8 = (__int64 *)*((_QWORD *)this + 25);
  v9 = (__int64 *)*((_QWORD *)this + 26);
  while ( v8 != v9 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v8 + 80LL))(*v8) )
    {
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        &v17,
        v8);
      Reserved1 = v17.Reserved.Reserved1;
      goto LABEL_7;
    }
    ++v8;
  }
  Reserved1 = 0LL;
LABEL_7:
  v17.Reserved.Reserved1 = 0LL;
  v14 = Reserved1;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  if ( Reserved1 )
  {
    (*(void (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Reserved1 + 40LL))(Reserved1, &v13);
    TaskViewHost::GetImmersiveMonitorForNavigate((_QWORD *)this - 15, &v18, v13, a3);
    v11 = (__int64 *)*((_QWORD *)this + 25);
    v12 = (__int64 *)*((_QWORD *)this + 26);
    while ( v11 != v12 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v11 + 24LL))(*v11, v18) )
      {
        wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
          &v17,
          v11);
        v5 = v17.Reserved.Reserved1;
        goto LABEL_14;
      }
      ++v11;
    }
    v17.Reserved.Reserved1 = 0LL;
LABEL_14:
    (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v5 + 120LL))(v5, a3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v15);
}
