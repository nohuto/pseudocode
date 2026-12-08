/*
 * XREFs of ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 * Callers:
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?_SetScalarMultiplier@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?OnDxgiGammaRampChange@MonitorGammaState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_GetMostCapableColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEBAJAEAW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?put@?$auto_rc@$$CBUDXGK_GAMMA_RAMP@@@@QEAAPEAPEBUDXGK_GAMMA_RAMP@@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAXPEAUDXGK_GAMMA_RAMP@@@Z
 *     _guard_dispatch_icall
 *     ColorSpaceTransformCombine
 *     ColorSpaceTransformConvert
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::_CombineDXGIGammaRamp(
        DxgMonitor::MonitorGammaState *this,
        const struct DXGK_GAMMA_RAMP *a2,
        struct DXGK_GAMMA_RAMP **a3)
{
  __int64 (__fastcall ***v6)(_QWORD, _QWORD *); // rsi
  __int64 (__fastcall *v7)(_QWORD, _QWORD *); // rdi
  _QWORD *v8; // rax
  int v9; // eax
  int MostCapableColorSpaceTransform; // edi
  _WORD *v11; // rax
  _WORD *v12; // rsi
  ReferenceCounted *v13; // rcx
  char v14; // al
  const void **v15; // rdi
  int v17; // r15d
  enum _D3DDDI_GAMMARAMP_TYPE v18; // [rsp+60h] [rbp+40h] BYREF
  ReferenceCounted *v19; // [rsp+70h] [rbp+50h] BYREF
  ReferenceCounted *v20; // [rsp+78h] [rbp+58h] BYREF

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 353;
  }
  *a3 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD *))*((_QWORD *)this + 1);
  v19 = 0LL;
  v7 = **v6;
  v8 = auto_rc<DXGK_GAMMA_RAMP const>::put(&v19);
  v9 = v7(v6, v8);
  MostCapableColorSpaceTransform = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(3LL, v9);
    v13 = v19;
    WdLogGlobalForLineNumber = 364;
LABEL_14:
    if ( !v13 )
    {
      return (unsigned int)MostCapableColorSpaceTransform;
    }
LABEL_28:
    ReferenceCounted::Release(v13);
    return (unsigned int)MostCapableColorSpaceTransform;
  }
  v11 = operator new(0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v12 = v11;
  if ( v11 )
  {
    v11[20] = 0;
    *(_QWORD *)v11 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
    *((_DWORD *)v11 + 2) = 1;
    *(_QWORD *)v11 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v11 + 4) = 1;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    v20 = (ReferenceCounted *)v11;
    v18 = D3DDDI_GAMMARAMP_UNINITIALIZED;
    MostCapableColorSpaceTransform = DxgMonitor::MonitorGammaState::_GetMostCapableColorSpaceTransform(
                                       (DXGMONITOR **)this,
                                       &v18);
    if ( MostCapableColorSpaceTransform < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 380;
      goto LABEL_25;
    }
    v13 = v19;
    if ( v18 < D3DDDI_GAMMARAMP_MATRIX_3x4 || !v19 || (v14 = 1, *((_DWORD *)v19 + 4) != 3) )
    {
      v14 = 0;
    }
    if ( !a2 )
    {
      if ( !v19 )
      {
        goto LABEL_13;
      }
      if ( v14 )
      {
        MostCapableColorSpaceTransform = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v12, v18, 0LL);
        if ( MostCapableColorSpaceTransform >= 0 )
        {
          MostCapableColorSpaceTransform = ColorSpaceTransformConvert(
                                             (struct _D3DKMDT_GAMMA_RAMP *)(((unsigned __int64)v19 + 16) & -(__int64)(v19 != 0LL)),
                                             (struct _D3DKMDT_GAMMA_RAMP *)(v12 + 8));
          if ( MostCapableColorSpaceTransform >= 0 )
          {
            goto LABEL_12;
          }
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 409;
        }
        else
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 403;
        }
      }
      else
      {
        MostCapableColorSpaceTransform = DXGK_GAMMA_RAMP::Initialize(
                                           (DXGK_GAMMA_RAMP *)v12,
                                           (const struct _D3DKMDT_GAMMA_RAMP *)((char *)v19 + 16));
        if ( MostCapableColorSpaceTransform >= 0 )
        {
          goto LABEL_12;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 419;
      }
LABEL_32:
      if ( v19 )
      {
        ReferenceCounted::Release(v19);
      }
      v19 = 0LL;
      auto_rc<DXGK_GAMMA_RAMP>::reset(&v20, 0LL);
      return (unsigned int)MostCapableColorSpaceTransform;
    }
    v15 = (const void **)((char *)a2 + 16);
    if ( !v19 )
    {
      MostCapableColorSpaceTransform = DXGK_GAMMA_RAMP::Initialize(
                                         (DXGK_GAMMA_RAMP *)v12,
                                         (const struct _D3DKMDT_GAMMA_RAMP *)((char *)a2 + 16));
      if ( MostCapableColorSpaceTransform >= 0 )
      {
LABEL_12:
        v13 = v19;
LABEL_13:
        *a3 = (struct DXGK_GAMMA_RAMP *)v12;
        goto LABEL_14;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 465;
LABEL_25:
      if ( v19 )
      {
        ReferenceCounted::Release(v19);
      }
      v19 = 0LL;
      v13 = (ReferenceCounted *)v12;
      goto LABEL_28;
    }
    if ( (unsigned int)(*(_DWORD *)v15 - 4) > 1 )
    {
      MostCapableColorSpaceTransform = DXGK_GAMMA_RAMP::Initialize(
                                         (DXGK_GAMMA_RAMP *)v12,
                                         (const struct _D3DKMDT_GAMMA_RAMP *)((char *)v19 + 16));
      if ( MostCapableColorSpaceTransform >= 0 )
      {
        goto LABEL_12;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 453;
      goto LABEL_32;
    }
    v17 = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v12, (const struct _D3DKMDT_GAMMA_RAMP *)((char *)a2 + 16));
    if ( v17 >= 0 )
    {
      MostCapableColorSpaceTransform = ColorSpaceTransformCombine(
                                         v15,
                                         (struct _D3DKMDT_GAMMA_RAMP *)((char *)v19 + 16),
                                         (struct _D3DKMDT_GAMMA_RAMP *)(v12 + 8));
      if ( MostCapableColorSpaceTransform >= 0 )
      {
        goto LABEL_12;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 441;
      goto LABEL_32;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 433;
    if ( v19 )
    {
      ReferenceCounted::Release(v19);
    }
    v19 = 0LL;
    auto_rc<DXGK_GAMMA_RAMP>::reset(&v20, 0LL);
    return (unsigned int)v17;
  }
  else
  {
    v20 = 0LL;
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 372;
    if ( v19 )
    {
      ReferenceCounted::Release(v19);
    }
    return 3221225495LL;
  }
}
