/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18003D950
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18003D574 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ConnectToTaskScheduler @ 0x1800C33A0 (ConnectToTaskScheduler.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800C34FC (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1800CC788 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RunTaskSchedulerTask(const unsigned __int16 *a1)
{
  int v1; // eax
  const unsigned __int16 *v2; // rdx
  int v3; // ebx
  int TaskSchedulerTask; // eax
  struct IRegisteredTaskVtbl *lpVtbl; // rax
  HRESULT (__stdcall *Run)(IRegisteredTask *, VARIANT, IRunningTask **); // rax
  VARIANTARG pvarg; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  IRecordInfo *pRecInfo; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct ITaskService *v12; // [rsp+80h] [rbp+20h] BYREF
  __int64 v13; // [rsp+88h] [rbp+28h] BYREF
  struct IRegisteredTask *v14; // [rsp+90h] [rbp+30h] BYREF

  v12 = 0LL;
  v1 = ConnectToTaskScheduler(&v12);
  v3 = v1;
  if ( v1 >= 0 )
  {
    v14 = 0LL;
    TaskSchedulerTask = GetTaskSchedulerTask(v12, v2, &v14);
    v3 = TaskSchedulerTask;
    if ( TaskSchedulerTask >= 0 )
    {
      pRecInfo = pvarg.pRecInfo;
      lpVtbl = v14->lpVtbl;
      pvarg.vt = 0;
      v13 = 0LL;
      Run = lpVtbl->Run;
      v9 = *(_OWORD *)&pvarg.vt;
      v3 = ((__int64 (__fastcall *)(struct IRegisteredTask *, __int128 *, __int64 *))Run)(v14, &v9, &v13);
      VariantClear(&pvarg);
      if ( v3 >= 0 )
      {
        ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v13);
        v3 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v3);
        ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v13);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)TaskSchedulerTask);
    }
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v14);
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v1);
    if ( v12 )
      ((void (__fastcall *)(struct ITaskService *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v3;
}
