/*
 * XREFs of ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 * Callers:
 *     ?OnIoctl@MonitorGammaState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??4?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAAEAV0@AEAV0@@Z
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?_GetMostCapableColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEBAJAEAW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     ?_IsWireFormatMatch@MonitorGammaState@DxgMonitor@@AEAA_NAEBU_OUTPUT_WIRE_FORMAT@@@Z
 *     ?GetSizeFromGammaRampType@@YA_KW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?put@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAPEAPEAUDXGK_GAMMA_RAMP@@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAXPEAUDXGK_GAMMA_RAMP@@@Z
 *     _guard_dispatch_icall
 *     ColorSpaceTransformConvert
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::_SetColorSpaceTransform(DXGMONITOR **this, unsigned int a2, int *a3)
{
  int MostCapableColorSpaceTransform; // eax
  unsigned int v7; // ebx
  int v8; // eax
  enum _D3DDDI_GAMMARAMP_TYPE v9; // r15d
  enum _D3DDDI_GAMMARAMP_TYPE v10; // eax
  _DWORD *v11; // rax
  ReferenceCounted *v12; // rbx
  _DWORD *v13; // r12
  int v14; // r15d
  enum _D3DDDI_GAMMARAMP_TYPE v15; // r13d
  char *v16; // r15
  int v17; // r14d
  __int64 v18; // rax
  DXGMONITOR *v19; // rdx
  DXGMONITOR *v20; // rdx
  struct DXGK_GAMMA_RAMP **v21; // rax
  int v22; // r14d
  float v24; // xmm1_4
  __int64 v25; // rax
  int v26; // esi
  ReferenceCounted *v27; // [rsp+20h] [rbp-50h] BYREF
  int v28; // [rsp+28h] [rbp-48h]
  char v29; // [rsp+2Ch] [rbp-44h]
  _BYTE v30[8]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v31[8]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v32[8]; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v33[8]; // [rsp+48h] [rbp-28h] BYREF
  struct _D3DKMDT_GAMMA_RAMP v34; // [rsp+50h] [rbp-20h] BYREF
  enum _D3DDDI_GAMMARAMP_TYPE v35; // [rsp+C0h] [rbp+50h] BYREF
  ReferenceCounted *v36; // [rsp+C8h] [rbp+58h] BYREF

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 481;
  }
  v35 = D3DDDI_GAMMARAMP_UNINITIALIZED;
  v27 = 0LL;
  v36 = 0LL;
  MostCapableColorSpaceTransform = DxgMonitor::MonitorGammaState::_GetMostCapableColorSpaceTransform(this, &v35);
  v7 = MostCapableColorSpaceTransform;
  if ( MostCapableColorSpaceTransform < 0 )
  {
    WdLogSingleEntry1(3LL, MostCapableColorSpaceTransform);
    WdLogGlobalForLineNumber = 490;
LABEL_57:
    auto_rc<DXGK_GAMMA_RAMP>::reset(&v36, 0LL);
    auto_rc<DXGK_GAMMA_RAMP>::reset(&v27, 0LL);
    return v7;
  }
  if ( a2 < 0x18040 )
  {
    v7 = -1073741789;
    goto LABEL_57;
  }
  if ( (*(unsigned int (__fastcall **)(DXGMONITOR *))(*(_QWORD *)*this + 112LL))(*this) != *a3 )
  {
    v8 = (*(__int64 (__fastcall **)(DXGMONITOR *))(*(_QWORD *)*this + 112LL))(*this);
    WdLogSingleEntry2(3LL, *a3, v8);
    WdLogGlobalForLineNumber = 508;
LABEL_9:
    v7 = -1073741811;
    goto LABEL_57;
  }
  if ( !DxgMonitor::MonitorGammaState::_IsWireFormatMatch(
          (DxgMonitor::MonitorGammaState *)this,
          (const struct _OUTPUT_WIRE_FORMAT *)(a3 + 1)) )
  {
    WdLogSingleEntry2(3LL, a3[1], (unsigned int)a3[2]);
    WdLogGlobalForLineNumber = 519;
    goto LABEL_9;
  }
  v9 = v35;
  v10 = a3[3];
  if ( v35 < D3DDDI_GAMMARAMP_MATRIX_3x4 && v10 != v35 && (v35 == D3DDDI_GAMMARAMP_DXGI_1 || v10 > v35) )
  {
    WdLogSingleEntry2(3LL, a3[3], v35);
    WdLogGlobalForLineNumber = 527;
    goto LABEL_9;
  }
  v11 = operator new(0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v12 = (ReferenceCounted *)v11;
  if ( !v11 )
  {
    WdLogSingleEntry1(6LL, (__int64)a3);
    WdLogGlobalForLineNumber = 535;
    v7 = -1073741801;
    goto LABEL_57;
  }
  *((_WORD *)v11 + 20) = 0;
  *(_QWORD *)v11 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
  v11[2] = 1;
  v13 = v11 + 4;
  *(_QWORD *)v11 = &DXGK_GAMMA_RAMP::`vftable';
  v11[4] = 1;
  *((_QWORD *)v11 + 3) = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v27 = (ReferenceCounted *)v11;
  v14 = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v11, v9, 0LL);
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)a3);
    WdLogGlobalForLineNumber = 542;
    v7 = v14;
    goto LABEL_57;
  }
  *(_QWORD *)&v34.Type = 0LL;
  v15 = a3[3];
  v34.Type = v15;
  v34.DataSize = GetSizeFromGammaRampType(v15);
  v16 = (char *)(a3 + 4);
  v34.Data.pRgb256x3x16 = (D3DDDI_GAMMA_RAMP_RGB256x3x16 *)(a3 + 4);
  v28 = 0;
  v29 = 1;
  v17 = ColorSpaceTransformConvert(&v34, (struct _D3DKMDT_GAMMA_RAMP *)((char *)v12 + 16));
  if ( v17 < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 561;
    v7 = v17;
    goto LABEL_57;
  }
  v18 = (*(__int64 (__fastcall **)(DXGMONITOR *))(*(_QWORD *)*this + 32LL))(*this);
  if ( (*(_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18) & 0x400000) != 0 && *v13 == 2 )
  {
    *(_WORD *)(*((_QWORD *)v12 + 4) + 510LL) ^= *((_BYTE *)this + 204) == 0;
    *((_BYTE *)this + 204) = *((_BYTE *)this + 204) == 0;
  }
  if ( *v13 == 4 && v15 == (D3DDDI_GAMMARAMP_MATRIX_3x4|D3DDDI_GAMMARAMP_DEFAULT) )
  {
    if ( !*((_DWORD *)v16 + 12289) )
    {
      MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v30, (struct DXGFASTMUTEX *)(this + 12));
      v19 = this[18];
      if ( v19 && *((_DWORD *)v19 + 4) == 4 )
      {
        memmove(*((void **)v12 + 4), *((const void **)v19 + 4), 0x30uLL);
        *(_DWORD *)(*((_QWORD *)v12 + 4) + 48LL) = *(_DWORD *)(*((_QWORD *)this[18] + 4) + 48LL);
      }
      MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v30);
    }
    if ( !*((_DWORD *)v16 + 12299) )
    {
      MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v31, (struct DXGFASTMUTEX *)(this + 12));
      v20 = this[18];
      if ( v20 && *((_DWORD *)v20 + 4) == 4 )
      {
        memmove((void *)(*((_QWORD *)v12 + 4) + 52LL), (const void *)(*((_QWORD *)v20 + 4) + 52LL), 0xC000uLL);
      }
      MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v31);
    }
  }
  v21 = (struct DXGK_GAMMA_RAMP **)auto_rc<DXGK_GAMMA_RAMP>::put(&v36);
  v22 = DxgMonitor::MonitorGammaState::_CombineDXGIGammaRamp((DxgMonitor::MonitorGammaState *)this, v12, v21);
  if ( v22 >= 0 )
  {
    if ( !v36 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 619;
    }
    if ( (unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline()
      && *((_DWORD *)v36 + 4) == 4 )
    {
      MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v32, (struct DXGFASTMUTEX *)(this + 19));
      v24 = *((float *)this + 50);
      if ( v24 >= *((float *)this + 21) && *((float *)this + 22) >= v24 )
      {
        *(float *)(*((_QWORD *)v36 + 4) + 48LL) = v24;
      }
      MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v32);
    }
    v25 = (*(__int64 (__fastcall **)(DXGMONITOR *))(*(_QWORD *)*this + 24LL))(*this);
    v26 = (*(__int64 (__fastcall **)(__int64, ReferenceCounted *))(*(_QWORD *)v25 + 96LL))(v25, v36);
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v33, (struct DXGFASTMUTEX *)(this + 12));
    if ( v26 >= 0 )
    {
      auto_rc<DXGK_GAMMA_RAMP>::operator=(this + 18, &v27);
      v12 = v27;
    }
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v33);
    if ( v36 )
    {
      ReferenceCounted::Release(v36);
    }
    v36 = 0LL;
    if ( v12 )
    {
      ReferenceCounted::Release(v12);
    }
    return (unsigned int)v26;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 614;
    if ( v36 )
    {
      ReferenceCounted::Release(v36);
    }
    v36 = 0LL;
    ReferenceCounted::Release(v12);
    return (unsigned int)v22;
  }
}
