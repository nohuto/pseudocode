/*
 * XREFs of ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 * Callers:
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 *     ?StopDownDelayTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopFadeTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDirectTouchVisual::StartDown(
        __int64 a1,
        const struct tagPOINT *a2,
        const struct tagRECT *a3,
        int a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  CBaseObject *v9; // rax
  _QWORD *v10; // r9
  int v11; // esi
  DWORD v12; // r9d
  double v13; // xmm1_8
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+30h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 328) = a4;
  *(_BYTE *)(a1 + 360) = 0;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmDirectTouchDownAnimation_BeginDraw_Info,
      (__int64)a3,
      1u,
      &v18);
  }
  CDirectTouchVisual::StopFadeTimeline((CDirectTouchVisual *)a1);
  CDirectTouchVisual::StopDownTimeline((CDirectTouchVisual *)a1, v7, v8);
  CDirectTouchVisual::StopDownDelayTimeline((CDirectTouchVisual *)a1);
  v9 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  v18.Ptr = (ULONGLONG)v9;
  if ( v9 )
  {
    CTimelineBase::CTimelineBase(v9, *(float *)(a1 + 324), 0.0, 0.0, 0);
    *v10 = &CTimeline<float>::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)(a1 + 352) = v10;
  if ( !v10 )
  {
    v11 = -2147024882;
    v14 = 102;
    v12 = -2147024882;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, v14, 0LL);
    CDirectTouchVisual::Stop((CDirectTouchVisual *)a1, v15, v16);
    return (unsigned int)v11;
  }
  v11 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 104;
    goto LABEL_11;
  }
  CDirectTouchVisual::UpdateLocationWithScalar((CDirectTouchVisual *)a1, a2, a3, *(float *)(a1 + 312));
  CImage::SetBitmapSource(*(CImage **)(a1 + 368), *(struct CBitmapSource **)(a1 + 376));
  if ( (*(_BYTE *)(a1 + 328) & 1) != 0 )
  {
    v13 = *(float *)(a1 + 304);
  }
  else
  {
    v13 = 0.0;
  }
  CVisual::SetOpacity((CVisual *)a1, v13);
  return (unsigned int)v11;
}
