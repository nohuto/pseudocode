/*
 * XREFs of ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 * Callers:
 *     ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 *     ?DmmUpdateGammaRampOnVidPnSource@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetDefaultColorSpaceTransform@DXGGLOBAL@@QEAAPEBUDXGK_GAMMA_RAMP@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?IsDefaultGammaRamp@DXGK_GAMMA_RAMP@@QEBAEXZ
 *     ?IsValidGammaRamp@@YAEAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?SetGammaRamp@DMMVIDPNPRESENTPATH@@QEAAXPEBUDXGK_GAMMA_RAMP@@@Z
 *     ColorSpaceTransformCombine
 */

__int64 __fastcall DMMVIDPNPRESENTPATH::UpdateGammaRamp(DMMVIDPNPRESENTPATH *this)
{
  unsigned int v2; // r14d
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rbx
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DXGADAPTER *v7; // rbx
  DXGGLOBAL *Global; // rax
  const void **DefaultColorSpaceTransform; // rsi
  _WORD *v11; // rax
  _WORD *v12; // rbx
  int v13; // eax
  int v14; // esi
  __int64 v15; // rcx
  int v16; // eax
  struct DMMVIDPNTARGETMODESET *v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 96LL) + 128LL);
  if ( v3 && !IsValidGammaRamp((const struct _D3DKMDT_GAMMA_RAMP *)(v3 + 16)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 49;
  }
  v4 = *(_QWORD *)(*((_QWORD *)this + 12) + 96LL);
  if ( !*(_QWORD *)(v4 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  if ( *((_QWORD *)VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(*(_QWORD *)(v4 + 40) + 88LL)) + 397)
    && v3
    && DXGK_GAMMA_RAMP::IsDefaultGammaRamp((DXGK_GAMMA_RAMP *)v3) )
  {
    v3 = 0LL;
  }
  v5 = *(_QWORD *)(*((_QWORD *)this + 12) + 96LL);
  if ( !*(_QWORD *)(v5 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(*(_QWORD *)(v5 + 40) + 88LL));
  v7 = ContainingAdapter;
  if ( !v3 || (*((_DWORD *)ContainingAdapter + 624) & 0x18) == 0 )
  {
    goto LABEL_9;
  }
  v14 = 4;
  v17 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)this + 12));
  v15 = *((_QWORD *)v17 + 18);
  if ( v15 )
  {
    v14 = *(_DWORD *)(v15 + 136);
  }
  if ( (((auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v17, 0LL), v14 == 12) || v14 == 32)
     && (*((_DWORD *)v7 + 624) & 0x10) != 0
     || v14 == 30 && (*((_DWORD *)v7 + 624) & 8) != 0)
    && (Global = DXGGLOBAL::GetGlobal(),
        (DefaultColorSpaceTransform = (const void **)DXGGLOBAL::GetDefaultColorSpaceTransform(Global)) != 0LL) )
  {
    v11 = operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v12 = v11;
    if ( v11 )
    {
      v11[20] = 0;
      *((_DWORD *)v11 + 4) = 1;
      *(_QWORD *)v11 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
      *((_DWORD *)v11 + 2) = 1;
      *(_QWORD *)v11 = &DXGK_GAMMA_RAMP::`vftable';
      *((_QWORD *)v11 + 3) = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
      v13 = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v11, D3DDDI_GAMMARAMP_MATRIX_3x4, 0LL);
      v2 = v13;
      if ( v13 >= 0 )
      {
        v16 = ColorSpaceTransformCombine(
                DefaultColorSpaceTransform + 2,
                (struct _D3DKMDT_GAMMA_RAMP *)(v3 + 16),
                (struct _D3DKMDT_GAMMA_RAMP *)(v12 + 8));
        v2 = v16;
        if ( v16 >= 0 )
        {
          DefaultColorSpaceTransform = (const void **)v12;
        }
        else
        {
          WdLogSingleEntry1(2LL, v16);
          WdLogGlobalForLineNumber = 146;
        }
      }
      else
      {
        WdLogSingleEntry3(
          2LL,
          *(unsigned int *)(*((_QWORD *)this + 11) + 24LL),
          *(unsigned int *)(*((_QWORD *)this + 12) + 24LL),
          v13);
        WdLogGlobalForLineNumber = 125;
      }
    }
    else
    {
      v12 = 0LL;
      WdLogSingleEntry2(
        6LL,
        *(unsigned int *)(*((_QWORD *)this + 11) + 24LL),
        *(unsigned int *)(*((_QWORD *)this + 12) + 24LL));
      WdLogGlobalForLineNumber = 116;
      v2 = -1073741801;
    }
    DMMVIDPNPRESENTPATH::SetGammaRamp(this, (const struct DXGK_GAMMA_RAMP *)DefaultColorSpaceTransform);
    if ( v12 )
    {
      ReferenceCounted::Release((ReferenceCounted *)v12);
    }
  }
  else
  {
LABEL_9:
    DMMVIDPNPRESENTPATH::SetGammaRamp(this, (const struct DXGK_GAMMA_RAMP *)v3);
  }
  return v2;
}
