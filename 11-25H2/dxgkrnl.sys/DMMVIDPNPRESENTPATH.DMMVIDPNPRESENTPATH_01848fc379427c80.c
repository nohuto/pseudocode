/*
 * XREFs of ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@AEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     ?CreateNewPath@DMMVIDPNTOPOLOGY@@QEBAJAEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEAVDMMVIDPNPRESENTPATH@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_SetIsSupportSetTargetPathProperties@DMMVIDPNPRESENTPATH@@AEAAXXZ
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 *     ?IsValidGammaRamp@@YAEAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 *     ?PinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?PinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetContentType@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?SetCopyProtectionScheme@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@@Z
 *     ?SetImportanceOrdinal@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@@Z
 *     ?SetRotationSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 *     ?SetScalingSupport@DMMVIDPNPRESENTPATH@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT@@@Z
 */

DMMVIDPNPRESENTPATH *__fastcall DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
        DMMVIDPNPRESENTPATH *this,
        struct DMMVIDPNSOURCE *a2,
        struct DMMVIDPNTARGET *a3,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *a4)
{
  ReferenceCounted *v8; // rax
  ReferenceCounted *v9; // rsi
  int v10; // eax
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  int v15; // eax
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING Scaling; // edx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  D3DKMDT_VIDPN_PRESENT_PATH_ROTATION Rotation; // edx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  _QWORD *v34; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 8) = 1833173003;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *(_QWORD *)this = &DMMVIDPNPRESENTPATH::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPNPRESENTPATH::`vftable'{for `SignedWithClassSignature<DMMVIDPNPRESENTPATH>'};
  *((_QWORD *)this + 5) = &DMMVIDPNPRESENTPATH::`vftable'{for `ContainedBy<DMMVIDPNTOPOLOGY>'};
  *((_QWORD *)this + 7) = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 9) = &DMMVIDPNPRESENTPATH::`vftable'{for `NonReferenceCounted'};
  *((_QWORD *)this + 11) = a2;
  *((_QWORD *)this + 12) = a3;
  *((_DWORD *)this + 28) = 254;
  *((_DWORD *)this + 29) = 254;
  *((_DWORD *)this + 41) = 255;
  *((_DWORD *)this + 20) = 1;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 139;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 140;
  }
  *((_QWORD *)this + 16) = a4->VisibleFromActiveTLOffset;
  *((_QWORD *)this + 17) = a4->VisibleFromActiveBROffset;
  *((_DWORD *)this + 36) = a4->VidPnTargetColorBasis;
  *(D3DKMDT_COLOR_COEFF_DYNAMIC_RANGES *)((char *)this + 148) = a4->VidPnTargetColorCoeffDynamicRanges;
  if ( IsValidGammaRamp(&a4->GammaRamp) && a4->GammaRamp.Type != D3DDDI_GAMMARAMP_DEFAULT )
  {
    v8 = (ReferenceCounted *)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v9 = v8;
    if ( !v8 )
    {
      WdLogSingleEntry3(
        6LL,
        *(unsigned int *)(*((_QWORD *)this + 11) + 24LL),
        *(unsigned int *)(*((_QWORD *)this + 12) + 24LL),
        -1073741801LL);
      WdLogGlobalForLineNumber = 158;
      *((_DWORD *)this + 16) = -1073741801;
      return this;
    }
    *((_WORD *)v8 + 20) = 0;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *(_QWORD *)v8 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
    *(_QWORD *)v8 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v8 + 2) = 1;
    *((_DWORD *)v8 + 4) = 1;
    v10 = DXGK_GAMMA_RAMP::Initialize(v8, &a4->GammaRamp);
    v11 = v10;
    if ( v10 < 0 )
    {
      ReferenceCounted::Release(v9);
      v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v13, v12);
      v14[3] = *(unsigned int *)(*((_QWORD *)this + 11) + 24LL);
      v14[4] = *(unsigned int *)(*((_QWORD *)this + 12) + 24LL);
      v14[5] = v11;
      WdLogGlobalForLineNumber = 170;
      *((_DWORD *)this + 16) = v11;
      return this;
    }
    *((_QWORD *)this + 23) = v9;
  }
  *((_DWORD *)this + 42) = a4->CopyProtection.CopyProtectionSupport;
  v15 = DMMVIDPNPRESENTPATH::SetCopyProtectionScheme(this, a4->CopyProtection.CopyProtectionType);
  LODWORD(v16) = v15;
  if ( v15 >= 0 )
  {
    *((_DWORD *)this + 44) = a4->CopyProtection.APSTriggerBits;
    DMMVIDPNPRESENTPATH::SetScalingSupport(
      (struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)this,
      &a4->ContentTransformation.ScalingSupport);
    DMMVIDPNPRESENTPATH::SetRotationSupport(this, &a4->ContentTransformation.RotationSupport);
    v17 = DMMVIDPNPRESENTPATH::SetContentType(this, a4->Content);
    v16 = v17;
    if ( v17 >= 0 )
    {
      Scaling = a4->ContentTransformation.Scaling;
      if ( Scaling == D3DKMDT_VPPS_UNPINNED
        || (v22 = DMMVIDPNPRESENTPATH::PinContentScaling(this, Scaling), v16 = v22, v22 >= 0) )
      {
        Rotation = a4->ContentTransformation.Rotation;
        if ( Rotation == D3DKMDT_VPPR_UNPINNED
          || (v27 = DMMVIDPNPRESENTPATH::PinContentRotation(this, Rotation), v16 = v27, v27 >= 0) )
        {
          v31 = DMMVIDPNPRESENTPATH::SetImportanceOrdinal(this, a4->ImportanceOrdinal);
          v16 = v31;
          if ( v31 >= 0 )
          {
            DMMVIDPNPRESENTPATH::_SetIsSupportSetTargetPathProperties(this);
            *((_DWORD *)this + 20) = 2;
            return this;
          }
          v34 = (_QWORD *)WdLogNewEntry5_WdTrace(v33, v32);
          v34[3] = a4->ImportanceOrdinal;
          v34[4] = *((unsigned int *)a2 + 6);
          v34[5] = *((unsigned int *)a3 + 6);
          v34[6] = v16;
          WdLogGlobalForLineNumber = 259;
        }
        else
        {
          v30 = (_QWORD *)WdLogNewEntry5_WdTrace(v29, v28);
          v30[3] = a4->ContentTransformation.Rotation;
          v30[4] = *((unsigned int *)a2 + 6);
          v30[5] = *((unsigned int *)a3 + 6);
          v30[6] = v16;
          WdLogGlobalForLineNumber = 245;
        }
      }
      else
      {
        v25 = (_QWORD *)WdLogNewEntry5_WdTrace(v24, v23);
        v25[3] = a4->ContentTransformation.Scaling;
        v25[4] = *((unsigned int *)a2 + 6);
        v25[5] = *((unsigned int *)a3 + 6);
        v25[6] = v16;
        WdLogGlobalForLineNumber = 230;
      }
    }
    else
    {
      v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v19, v18);
      v20[3] = a4->Content;
      v20[4] = *((unsigned int *)a2 + 6);
      v20[5] = *((unsigned int *)a3 + 6);
      v20[6] = v16;
      WdLogGlobalForLineNumber = 215;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, a4->CopyProtection.CopyProtectionType, (__int64)this, v15);
    WdLogGlobalForLineNumber = 191;
  }
  *((_DWORD *)this + 16) = v16;
  return this;
}
