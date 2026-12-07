/*
 * XREFs of ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 * Callers:
 *     ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?AcquireShared@CIAMGlobals@@QEAA?AVCAutoSRWSharedLock@@XZ
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetOperatingMode@CApplicationFrameWrapper@@UEAAJW4FRAME_OPERATING_MODE@@@Z
 *     ?UpdateMonitorForAppAsync@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition(
        CApplicationManager *this,
        struct IImmersiveApplicationInternal *a2)
{
  __int64 (__fastcall *v4)(struct IImmersiveApplicationInternal *, __int64 *); // rbx
  int v5; // edi
  __int64 v6; // rcx
  RTL_SRWLOCK *v8; // rbx
  __int64 (__fastcall *v9)(CImmersiveApp *, struct IApplicationFrameProxy **); // rdi
  int FrameInternal; // eax
  __int64 (__fastcall *v11)(__int64, __int64); // rax
  int v12; // eax
  __int64 v13; // rcx
  struct IApplicationFrameProxy *v14; // rcx
  int v15; // ebx
  DWORD WindowThreadProcessId; // eax
  HWND hWnd; // [rsp+40h] [rbp-20h] BYREF
  DWORD Parameter; // [rsp+48h] [rbp-18h] BYREF
  char v19; // [rsp+4Ch] [rbp-14h]
  HRESULT v20; // [rsp+50h] [rbp-10h]
  HANDLE phNewTimer; // [rsp+58h] [rbp-8h] BYREF
  PSRWLOCK dwProcessId; // [rsp+98h] [rbp+38h] BYREF
  struct IApplicationFrameProxy *v23; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+48h] BYREF

  v24 = 0LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = *(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, __int64 *))(*(_QWORD *)a2 + 504LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v5 = v4(a2, &v24);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
    v23 = 0LL;
    v8 = CApplicationManagerUtility::g_pIAMGlobals;
    dwProcessId = CApplicationManagerUtility::g_pIAMGlobals;
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v9 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IApplicationFrameProxy **))(*(_QWORD *)a2 + 496LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    if ( v9 == CImmersiveApp::GetFrameInternal )
    {
      FrameInternal = CImmersiveApp::GetFrameInternal(a2, &v23);
    }
    else
    {
      FrameInternal = v9(a2, &v23);
    }
    v5 = FrameInternal;
    if ( v8 )
    {
      ReleaseSRWLockShared(v8);
    }
    if ( v5 >= 0 )
    {
      Parameter = GetCurrentThreadId();
      v19 = 0;
      v20 = -2147467259;
      phNewTimer = 0LL;
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
      v20 = CoEnableCallCancellation(0LL);
      if ( v20 >= 0 )
      {
        CreateTimerQueueTimer(&phNewTimer, 0LL, CBaseRPCTimeout::s_Callback, &Parameter, 0x2710u, 0x3E8u, 0);
      }
      v11 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 176LL);
      if ( v11 == CApplicationFrameWrapper::SetOperatingMode )
      {
        v12 = CApplicationFrameWrapper::SetOperatingMode((__int64)v23, 1LL);
      }
      else
      {
        v12 = v11((__int64)v23, 1LL);
      }
      v5 = v12;
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
      if ( v19 )
      {
        hWnd = 0LL;
        CIAMGlobals::AcquireShared(v13, &dwProcessId);
        v15 = (*(__int64 (__fastcall **)(struct IApplicationFrameProxy *, HWND *))(*(_QWORD *)v23 + 24LL))(v23, &hWnd);
        CAutoSRWSharedLock::~CAutoSRWSharedLock(&dwProcessId);
        if ( v15 >= 0 )
        {
          LODWORD(dwProcessId) = 0;
          WindowThreadProcessId = GetWindowThreadProcessId(hWnd, (LPDWORD)&dwProcessId);
          if ( (_DWORD)dwProcessId )
          {
            if ( WindowThreadProcessId )
            {
              ReportCoreHang((__int64)&dwProcessId, 1LL, WindowThreadProcessId, 8LL);
            }
          }
        }
      }
      if ( v5 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct IApplicationFrameProxy *))(**((_QWORD **)this + 76) + 88LL))(
          *((_QWORD *)this + 76),
          v23);
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    }
    v14 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( v5 >= 0 )
    {
      CApplicationManager::UpdateMonitorForAppAsync(this, a2);
    }
  }
  v6 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v5;
}
