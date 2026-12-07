/*
 * XREFs of ?OnWindowArrangementStart@CWindowArrangementTransition@@QEAAJPEAVCWindowData@@AEBUtagRECT@@@Z
 * Callers:
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callees:
 *     ?AdjustTargetRect@CAcrylicSheet@@QEAAJPEAUtagRECT@@@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CWindowArrangementTransition::OnWindowArrangementStart(
        CWindowArrangementTransition *this,
        struct CWindowData *a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rax
  unsigned __int32 v4; // ebx
  __int64 v7; // rsi
  CAcrylicSheet *v8; // rcx
  struct tagRECT *v9; // r8
  float v10; // xmm6_4
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  __int64 v13; // r8
  __m256i v15; // [rsp+30h] [rbp-B8h] BYREF
  __m256i v16; // [rsp+60h] [rbp-88h] BYREF
  __int64 v17; // [rsp+80h] [rbp-68h]
  struct tagRECT v18; // [rsp+90h] [rbp-58h] BYREF

  v3 = *(_QWORD *)this;
  v4 = 0;
  *((_BYTE *)this + 16) = 0;
  v7 = *(_QWORD *)(v3 + 568);
  if ( !v7 )
  {
    goto LABEL_17;
  }
  if ( CDesktopManager::IsWindowAnimationEnabled() )
  {
    v10 = FLOAT_0_25;
  }
  else
  {
    v10 = FLOAT_0_000001;
  }
  v15.m256i_i64[0] = 5LL;
  v18 = *v9;
  memset(&v15.m256i_u64[1], 0, 24);
  v11 = CAcrylicSheet::AdjustTargetRect(v8, &v18);
  v4 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x30u, 0LL);
    return v4;
  }
  v16 = v15;
  v17 = *(_OWORD *)&_mm_unpackhi_pd((__m128d)_xmm, (__m128d)_xmm);
  v12 = CAcrylicSheet::AnimateRect(v7, &v18, v10, 0, (__int64)&v16, 0.0);
  v4 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x31u, 0LL);
  }
  else
  {
LABEL_17:
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmGlassSheetAnimation_Start,
        (__int64)a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v18);
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          Microsoft_Windows_Dwm_Udwm_Provider_Context,
          &UdwmRippleAnimation_Start,
          v13,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v18);
      }
    }
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 5);
    *((_BYTE *)this + 16) = 1;
  }
  return v4;
}
