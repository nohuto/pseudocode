/*
 * XREFs of ?WorkerThreadMain@CComputeScribbleScheduler@@AEAAKXZ
 * Callers:
 *     _CComputeScribbleScheduler::StartWorkerThread_::_2_::_lambda_1_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FailFast_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?GetOverlayMonitorTarget@CComputeScribbleRenderer@@QEAAJPEAPEAVIOverlayMonitorTarget@@@Z
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComputeScribbleScheduler::WorkerThreadMain(CComputeScribbleScheduler *this)
{
  int v2; // esi
  CComputeScribbleRenderer *v3; // rcx
  int OverlayMonitorTarget; // eax
  struct IOverlayMonitorTarget *v5; // rbx
  signed __int32 v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  void *v9; // rax
  DWORD v10; // eax
  int v11; // eax
  DWORD v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  HANDLE Handles[2]; // [rsp+20h] [rbp-28h] BYREF
  HANDLE v18[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IOverlayMonitorTarget *v20; // [rsp+50h] [rbp+8h] BYREF

  while ( 1 )
  {
    while ( 1 )
    {
      v2 = *((_BYTE *)this + 218) != 0 ? 0xEA61 : 0;
      if ( *((_BYTE *)this + 216) )
      {
        break;
      }
      v18[0] = *((HANDLE *)this + 11);
      v18[1] = *((HANDLE *)this + 9);
      v12 = WaitForMultipleObjects(2u, v18, 0, v2 - 1);
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          return 0LL;
        }
        if ( v12 != 258 )
        {
          wil::details::in1diag3::FailFast_GetLastErrorMsg(
            retaddr,
            (void *)0x25F,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblescheduler.cpp",
            "Waiting for handles failed.",
            (const char *)Handles[0]);
        }
        CSuperWetInkManager::s_cleanupScribble = 1;
        ScheduleCompositionPass(0x3E8u, 0x400000u);
      }
      else
      {
        v15 = CComputeScribbleScheduler::ProcessScribbleFrame(this, v13, v14);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            593LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblescheduler.cpp",
            (const char *)(unsigned int)v15);
        }
      }
    }
    v3 = (CComputeScribbleRenderer *)*((_QWORD *)this + 25);
    v20 = 0LL;
    OverlayMonitorTarget = CComputeScribbleRenderer::GetOverlayMonitorTarget(v3, &v20);
    v5 = v20;
    if ( OverlayMonitorTarget < 0 )
    {
      break;
    }
    v6 = (*(__int64 (__fastcall **)(struct IOverlayMonitorTarget *, _QWORD))(*(_QWORD *)v20 + 200LL))(
           v20,
           *((_QWORD *)this + 9));
    if ( v6 == 142213121 )
    {
      break;
    }
    if ( v6 < 0 )
    {
      v6 = WaitForSingleObject(*((HANDLE *)this + 9), 0x50u);
    }
    if ( v6 == 1 )
    {
      v11 = CComputeScribbleScheduler::ProcessScribbleFrame(this, v7, v8);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          569LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblescheduler.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    else if ( !v6 )
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v20);
      return 0LL;
    }
LABEL_7:
    if ( v5 )
    {
      (*(void (__fastcall **)(struct IOverlayMonitorTarget *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  Handles[0] = *((HANDLE *)this + 9);
  v9 = (void *)*((_QWORD *)this + 10);
  *((_BYTE *)this + 217) = 1;
  Handles[1] = v9;
  v10 = WaitForMultipleObjects(2u, Handles, 0, v2 - 1);
  *((_BYTE *)this + 217) = 0;
  if ( v10 )
  {
    if ( v10 == 258 )
    {
      CSuperWetInkManager::s_cleanupScribble = 1;
      ScheduleCompositionPass(0x3E8u, 0x400000u);
    }
    goto LABEL_7;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(struct IOverlayMonitorTarget *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
