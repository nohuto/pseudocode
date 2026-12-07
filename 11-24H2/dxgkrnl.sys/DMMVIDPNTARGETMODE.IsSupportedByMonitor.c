/*
 * XREFs of ?IsSupportedByMonitor@DMMVIDPNTARGETMODE@@QEBAJEQEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 * Callers:
 *     ?IsSupportedByMonitor@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@IQEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     BmlIsSupportedByMonitorTargetMode
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_IsSupportedModeInternal@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DMMVIDPNTARGETMODE::IsSupportedByMonitor(
        DMMVIDPNTARGETMODE *this,
        char a2,
        unsigned __int8 *const a3,
        enum _D3DKMDT_MODE_PRUNING_REASON *const a4)
{
  bool v4; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rdi
  int v13; // esi
  int v14; // r8d
  int v15; // r14d
  bool v16; // r14
  int v17; // eax
  int v18; // edi
  __int64 result; // rax
  int IsSupportedModeInternal; // eax
  bool v21; // [rsp+30h] [rbp-48h] BYREF
  bool v22; // [rsp+31h] [rbp-47h] BYREF
  int v23; // [rsp+34h] [rbp-44h] BYREF
  int v24; // [rsp+38h] [rbp-40h] BYREF
  int v25; // [rsp+3Ch] [rbp-3Ch] BYREF
  int v26; // [rsp+40h] [rbp-38h]
  __int64 v27; // [rsp+48h] [rbp-30h]
  __int64 v28; // [rsp+50h] [rbp-28h]
  __int64 v29; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v30[24]; // [rsp+60h] [rbp-18h] BYREF
  bool v31; // [rsp+C0h] [rbp+48h] BYREF
  char v32; // [rsp+C8h] [rbp+50h]
  unsigned __int8 *v33; // [rsp+D0h] [rbp+58h]
  enum _D3DKMDT_MODE_PRUNING_REASON *v34; // [rsp+D8h] [rbp+60h]

  v34 = a4;
  v33 = a3;
  v32 = a2;
  v4 = 0;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 66;
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 67;
  }
  *a3 = 0;
  *a4 = D3DKMDT_MPR_UNINITIALIZED;
  if ( !*((_QWORD *)this + 5) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v9 = *((_QWORD *)this + 5);
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 87;
    return 3223192337LL;
  }
  v10 = *(_QWORD *)(v9 + 112);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 101;
    return 3223192337LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 96) + 112LL);
  v28 = v11;
  if ( v11 )
  {
    if ( this == (DMMVIDPNTARGETMODE *)-72LL )
    {
      v18 = -1073741811;
    }
    else
    {
      MONITOR_MGR::AcquireMonitorShared(&v29, v11);
      v27 = v29;
      if ( v29 )
      {
        v12 = *(_QWORD *)(v29 + 232);
        v13 = 0;
        v23 = 0;
        v31 = 0;
        if ( ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 232) + 40LL))(*(_QWORD *)(v12 + 232)) == 1
           || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 232) + 40LL))(*(_QWORD *)(v12 + 232)) == 2
           || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 232) + 40LL))(*(_QWORD *)(v12 + 232)) == 3
           || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 232) + 40LL))(*(_QWORD *)(v12 + 232)) == 14)
          && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 232) + 104LL))(*(_QWORD *)(v12 + 232)) )
        {
          WdLogSingleEntry1(7LL, v12);
          v13 = 1;
          WdLogGlobalForLineNumber = 1769;
          v4 = 1;
LABEL_27:
          v31 = v4;
          v15 = 0;
          v23 = v13;
          goto LABEL_28;
        }
        v14 = *(_DWORD *)(v12 + 112);
        if ( (unsigned int)(v14 - 1) <= 1 )
        {
          IsSupportedModeInternal = DxgMonitor::MonitorModes::_IsSupportedModeInternal(
                                      v12,
                                      (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)this + 72),
                                      v14,
                                      a2,
                                      &v31,
                                      &v23);
          v4 = v31;
          v15 = IsSupportedModeInternal;
          v13 = v23;
        }
        else
        {
          v24 = 0;
          v25 = 0;
          v21 = 0;
          v22 = 0;
          if ( v14 != 3 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1793;
          }
          v15 = DxgMonitor::MonitorModes::_IsSupportedModeInternal(
                  v12,
                  (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)this + 72),
                  2,
                  a2,
                  &v21,
                  &v24);
          if ( v15 >= 0 )
          {
            v15 = DxgMonitor::MonitorModes::_IsSupportedModeInternal(
                    v12,
                    (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)this + 72),
                    1,
                    v32,
                    &v22,
                    &v25);
            if ( v15 >= 0 )
            {
              v4 = v21;
              v16 = v22;
              v17 = v25;
              v13 = v24;
              v26 = v25;
              if ( v21 != v22 )
              {
                WdLogSingleEntry5(7LL, v12, v21, v24, v22, v25);
                WdLogGlobalForLineNumber = 1833;
                WdLogSingleEntry5(
                  7LL,
                  *((unsigned int *)this + 21),
                  *((unsigned int *)this + 22),
                  *((unsigned int *)this + 23),
                  *((unsigned int *)this + 24),
                  (int)(*((_DWORD *)this + 30) << 29) >> 29);
                WdLogGlobalForLineNumber = 1841;
                WdLogSingleEntry3(
                  7LL,
                  *((unsigned int *)this + 25),
                  *((unsigned int *)this + 26),
                  *((_QWORD *)this + 14));
                v17 = v26;
                WdLogGlobalForLineNumber = 1847;
              }
              if ( v16 || v4 )
              {
                v4 = 1;
              }
              if ( v16 )
              {
                v13 = v17;
              }
              goto LABEL_27;
            }
          }
        }
LABEL_28:
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v27 + 40));
        v29 = 0LL;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v30);
        if ( v29 )
        {
          MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v29 + 40));
        }
        v18 = v15;
        if ( v15 >= 0 )
        {
          *v33 = v4;
          *v34 = v13;
          return 0LL;
        }
        goto LABEL_33;
      }
      v18 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 3238;
      CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v29);
    }
LABEL_33:
    WdLogSingleEntry3(2LL, (__int64)this, v28, v18);
    result = (unsigned int)v18;
    WdLogGlobalForLineNumber = 134;
    return result;
  }
  WdLogSingleEntry2(3LL, *(unsigned int *)(v10 + 24), (__int64)this);
  result = 3223192376LL;
  WdLogGlobalForLineNumber = 114;
  return result;
}
