/*
 * XREFs of ?OnWindowArrangementContinue@CWindowArrangementTransition@@QEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?OnWindowArrangementContinue@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callees:
 *     ?AdjustTargetRect@CAcrylicSheet@@QEAAJPEAUtagRECT@@@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CWindowArrangementTransition::OnWindowArrangementContinue(
        CWindowArrangementTransition *this,
        const struct tagRECT *a2)
{
  unsigned __int32 v2; // ebx
  const struct tagRECT *v3; // r8
  __int64 v4; // rdi
  CAcrylicSheet *v5; // rcx
  struct tagRECT *v6; // r8
  float v7; // xmm6_4
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  __m256i v11; // [rsp+38h] [rbp-49h] BYREF
  __m256i v12; // [rsp+68h] [rbp-19h] BYREF
  __int64 v13; // [rsp+88h] [rbp+7h]
  struct tagRECT v14; // [rsp+98h] [rbp+17h] BYREF

  v2 = 0;
  v3 = a2;
  if ( *((_BYTE *)this + 16) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)this + 568LL);
    if ( v4 )
    {
      if ( CDesktopManager::IsWindowAnimationEnabled() )
      {
        v7 = FLOAT_0_25;
      }
      else
      {
        v7 = FLOAT_0_000001;
      }
      v11.m256i_i64[0] = 5LL;
      v14 = *v6;
      memset(&v11.m256i_u64[1], 0, 24);
      v8 = CAcrylicSheet::AdjustTargetRect(v5, &v14);
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x53u, 0LL);
        return v2;
      }
      v12 = v11;
      v13 = *(_OWORD *)&_mm_unpackhi_pd((__m128d)_xmm, (__m128d)_xmm);
      v9 = CAcrylicSheet::AnimateRect(v4, &v14, v7, 0, (__int64)&v12, 0.1);
      v2 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x54u, 0LL);
        return v2;
      }
    }
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        &Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmGlassSheetAnimation_Update,
        (__int64)v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v14);
    }
  }
  return v2;
}
