/*
 * XREFs of ?UpdateProxyWindowForCapture@CCaptureManager@@UEAAJPEAUHWND__@@00@Z
 * Callers:
 *     ?OnWindowClosed@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_GetCapturedItemRootVisual@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAVCVisualProxy@@PEAPEAVCapturedWindowRepresentation@@1@Z
 *     ?_HasOngoingCapture@CCaptureManager@@AEAA_NPEAUHWND__@@@Z
 *     ?_SendBoundsToCaptureControllerFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 *     ?_SetProjectionBorderForWindow@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_SetScreenCaptureForWindow@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoost@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 *     ?_UpdateCaptureControllerTransformFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetReferenceVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCaptureManager::UpdateProxyWindowForCapture(CCaptureManager *this, HWND a2, HWND a3, HWND a4)
{
  HWND v6; // rsi
  HWND v8; // r14
  __int64 **v9; // rdi
  __int64 *i; // rbx
  CCaptureManager *v11; // rcx
  int CapturedItemRootVisual; // eax
  unsigned int v13; // esi
  CCaptureManager *v14; // rcx
  __int64 v15; // r8
  CCaptureManager *v16; // rcx
  __int64 v17; // r8
  CMILRefCountBase *v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // rdi
  _QWORD *j; // rbx
  CMILRefCountBase *v23; // [rsp+30h] [rbp-20h] BYREF
  struct CVisualProxy *v24; // [rsp+38h] [rbp-18h] BYREF
  struct CVisualProxy *v25; // [rsp+40h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = a2;
  v26 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( CCaptureManager::_HasOngoingCapture(this, (__int64 *)v6) )
  {
    v8 = v6;
    if ( a3 )
    {
      v8 = a3;
    }
    v9 = (__int64 **)*((_QWORD *)this + 2);
    for ( i = *v9; i != (__int64 *)v9; i = (__int64 *)*i )
    {
      if ( (HWND)i[5] == v6 )
      {
        v24 = 0LL;
        v23 = 0LL;
        v25 = 0LL;
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v23);
        CapturedItemRootVisual = CCaptureManager::_GetCapturedItemRootVisual(v11, v8, &v24, &v23, &v25);
        v13 = CapturedItemRootVisual;
        if ( CapturedItemRootVisual < 0 )
        {
          if ( CapturedItemRootVisual != -2147467261 )
          {
            v19 = 336LL;
            goto LABEL_40;
          }
        }
        else
        {
          CapturedItemRootVisual = CCaptureControllerProxy::SetRootVisual((CCaptureControllerProxy *)i[4], v24);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v19 = 306LL;
            goto LABEL_40;
          }
          CapturedItemRootVisual = CCaptureControllerProxy::SetReferenceVisual((CCaptureControllerProxy *)i[4], v25);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v19 = 307LL;
            goto LABEL_40;
          }
          CapturedItemRootVisual = CCaptureManager::_SendBoundsToCaptureControllerFromWindow(
                                     v14,
                                     v8,
                                     v15,
                                     (struct CCaptureControllerProxy *)i[4]);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v19 = 308LL;
            goto LABEL_40;
          }
          CapturedItemRootVisual = CCaptureManager::_UpdateCaptureControllerTransformFromWindow(
                                     v16,
                                     v8,
                                     v17,
                                     (struct CCaptureControllerProxy *)i[4]);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v19 = 309LL;
            goto LABEL_40;
          }
          CapturedItemRootVisual = CCaptureManager::_UpdateCaptureControllerDefaultSDRBoost(this, v8);
          v13 = CapturedItemRootVisual;
          if ( CapturedItemRootVisual < 0 )
          {
            v19 = 310LL;
            goto LABEL_40;
          }
          v18 = v23;
          if ( (CMILRefCountBase *)i[6] != v23 )
          {
            if ( v23 )
            {
              CMILRefCountBase::AddRef(v23);
            }
            v25 = (struct CVisualProxy *)i[6];
            i[6] = (__int64)v18;
            Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v25);
          }
          if ( a4 )
          {
            if ( *((_BYTE *)i + 56) )
            {
              if ( *((_BYTE *)i + 57) )
              {
                CapturedItemRootVisual = CCaptureManager::_SetProjectionBorderForWindow(v18, a4, 0);
                v13 = CapturedItemRootVisual;
                if ( CapturedItemRootVisual < 0 )
                {
                  v19 = 318LL;
                  goto LABEL_40;
                }
              }
            }
            CapturedItemRootVisual = CCaptureManager::_SetScreenCaptureForWindow(v18, a4, 0);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v19 = 320LL;
              goto LABEL_40;
            }
          }
          if ( v8 == a3 )
          {
            if ( *((_BYTE *)i + 56) )
            {
              if ( *((_BYTE *)i + 57) )
              {
                CapturedItemRootVisual = CCaptureManager::_SetProjectionBorderForWindow(v18, v8, 1);
                v13 = CapturedItemRootVisual;
                if ( CapturedItemRootVisual < 0 )
                {
                  v19 = 328LL;
                  goto LABEL_40;
                }
              }
            }
            CapturedItemRootVisual = CCaptureManager::_SetScreenCaptureForWindow(v18, v8, 1);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v19 = 330LL;
LABEL_40:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v19,
                (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
                (const char *)(unsigned int)CapturedItemRootVisual);
              Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v23);
              goto LABEL_51;
            }
          }
        }
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v23);
        v6 = a2;
      }
    }
  }
  v25 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), v6, &v25);
  if ( v25 && *((_DWORD *)v25 + 115) )
  {
    v20 = (_QWORD *)*((_QWORD *)this + 18);
    for ( j = (_QWORD *)*v20; j != v20; j = (_QWORD *)*j )
    {
      if ( a4 )
      {
        CCaptureManager::_AddRemoveWindowToFilteredDisplayCapture(
          this,
          a4,
          0,
          (struct CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY *)(j + 3));
      }
      if ( a3 )
      {
        CCaptureManager::_AddRemoveWindowToFilteredDisplayCapture(
          this,
          a3,
          1,
          (struct CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY *)(j + 3));
      }
    }
  }
  v13 = 0;
LABEL_51:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v26);
  return v13;
}
