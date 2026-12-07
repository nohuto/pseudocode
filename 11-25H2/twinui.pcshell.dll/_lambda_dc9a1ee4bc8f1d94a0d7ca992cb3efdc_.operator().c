/*
 * XREFs of _lambda_dc9a1ee4bc8f1d94a0d7ca992cb3efdc_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc9a1ee4bc8f1d94a0d7ca992cb3efdc___::Run
 * Callees:
 *     ?ComputeDesiredSizeForMonitor@CVirtualTouchpadExperienceManager@@AEAAJPEAUHMONITOR__@@@Z
 *     ?GetFramePosition@CVirtualTouchpadExperienceManager@@AEAAJPEAUtagRECT@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateFramePositionAndSize@CVirtualTouchpadExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     wil::details::lambda_call__lambda_06cee8b7657ee3176f0221e6d0549cd2___::_lambda_call__lambda_06cee8b7657ee3176f0221e6d0549cd2___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_dc9a1ee4bc8f1d94a0d7ca992cb3efdc_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  HMONITOR v3; // rax
  int FramePosition; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9[2]; // [rsp+30h] [rbp-30h] BYREF
  char v10; // [rsp+40h] [rbp-20h]
  struct tagRECT v11; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = *a1;
  v8 = a1[1];
  v2 = v8;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
  v9[0] = v1;
  v9[1] = v2;
  v8 = 0LL;
  v10 = 1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  if ( *(_DWORD *)(v1 + 784) != 2 )
  {
    goto LABEL_9;
  }
  v3 = MonitorFromWindow(*(HWND *)(v1 + 360), 2u);
  FramePosition = CVirtualTouchpadExperienceManager::ComputeDesiredSizeForMonitor(
                    (CVirtualTouchpadExperienceManager *)v1,
                    v3);
  v5 = FramePosition;
  if ( FramePosition >= 0 )
  {
    v11 = 0LL;
    FramePosition = CVirtualTouchpadExperienceManager::GetFramePosition(
                      (CVirtualTouchpadExperienceManager *)v1,
                      (tagPOINT *)&v11);
    v5 = FramePosition;
    if ( FramePosition < 0 )
    {
      v6 = 820LL;
      goto LABEL_6;
    }
    *(_DWORD *)(v1 + 328) = v11.left + *(_DWORD *)(v1 + 308) / 2;
    *(_DWORD *)(v1 + 332) = v11.top + *(_DWORD *)(v1 + 312) / 2;
    FramePosition = CVirtualTouchpadExperienceManager::UpdateFramePositionAndSize((CVirtualTouchpadExperienceManager *)v1);
    v5 = FramePosition;
    if ( FramePosition < 0 )
    {
      v6 = 823LL;
      goto LABEL_6;
    }
LABEL_9:
    v5 = 0;
    goto LABEL_10;
  }
  v6 = 818LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
    (const char *)(unsigned int)FramePosition);
LABEL_10:
  wil::details::lambda_call__lambda_06cee8b7657ee3176f0221e6d0549cd2___::_lambda_call__lambda_06cee8b7657ee3176f0221e6d0549cd2___(v9);
  return v5;
}
