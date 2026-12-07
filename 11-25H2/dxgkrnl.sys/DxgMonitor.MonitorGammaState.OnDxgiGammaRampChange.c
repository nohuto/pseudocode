/*
 * XREFs of ?OnDxgiGammaRampChange@MonitorGammaState@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?_GetMostCapableColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEBAJAEAW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 *     ?put@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAPEAPEAUDXGK_GAMMA_RAMP@@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::OnDxgiGammaRampChange(DXGMONITOR **this)
{
  const struct DXGK_GAMMA_RAMP *v1; // rbx
  int MostCapableColorSpaceTransform; // eax
  int v4; // esi
  const struct DXGK_GAMMA_RAMP *v5; // rax
  struct DXGK_GAMMA_RAMP **v6; // rax
  __int64 v7; // rax
  unsigned int v8; // edi
  ReferenceCounted *v10; // rcx
  enum _D3DDDI_GAMMARAMP_TYPE v11; // [rsp+58h] [rbp+28h] BYREF
  ReferenceCounted *v12; // [rsp+60h] [rbp+30h] BYREF
  char v13; // [rsp+68h] [rbp+38h] BYREF

  v11 = D3DDDI_GAMMARAMP_UNINITIALIZED;
  v1 = 0LL;
  v12 = 0LL;
  MostCapableColorSpaceTransform = DxgMonitor::MonitorGammaState::_GetMostCapableColorSpaceTransform(this, &v11);
  v4 = MostCapableColorSpaceTransform;
  if ( MostCapableColorSpaceTransform < 0 )
  {
    WdLogSingleEntry1(3LL, MostCapableColorSpaceTransform);
    v10 = v12;
    WdLogGlobalForLineNumber = 683;
    if ( v12 )
    {
LABEL_18:
      ReferenceCounted::Release(v10);
    }
    return (unsigned int)v4;
  }
  if ( !this[18] )
  {
LABEL_5:
    v6 = (struct DXGK_GAMMA_RAMP **)auto_rc<DXGK_GAMMA_RAMP>::put(&v12);
    v4 = DxgMonitor::MonitorGammaState::_CombineDXGIGammaRamp((DxgMonitor::MonitorGammaState *)this, v1, v6);
    if ( v4 >= 0 )
    {
      if ( !v12 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 718;
      }
      v7 = (*(__int64 (__fastcall **)(DXGMONITOR *))(*(_QWORD *)*this + 24LL))(*this);
      v8 = (*(__int64 (__fastcall **)(__int64, ReferenceCounted *))(*(_QWORD *)v7 + 96LL))(v7, v12);
      if ( v12 )
      {
        ReferenceCounted::Release(v12);
      }
      v12 = 0LL;
      if ( v1 )
      {
        ReferenceCounted::Release(v1);
      }
      return v8;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 713;
    if ( v12 )
    {
      ReferenceCounted::Release(v12);
    }
    v12 = 0LL;
    if ( v1 )
    {
      v10 = v1;
      goto LABEL_18;
    }
    return (unsigned int)v4;
  }
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v13, (struct DXGFASTMUTEX *)(this + 12));
  v5 = (const struct DXGK_GAMMA_RAMP *)operator new(0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v1 = v5;
  if ( v5 )
  {
    *((_WORD *)v5 + 20) = 0;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
    *(_QWORD *)v5 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 4) = 1;
    DXGK_GAMMA_RAMP::Initialize(v5, (const struct _D3DKMDT_GAMMA_RAMP *)((char *)this[18] + 16));
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v13);
    goto LABEL_5;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 699;
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v13);
  if ( v12 )
  {
    ReferenceCounted::Release(v12);
  }
  return 3221225495LL;
}
