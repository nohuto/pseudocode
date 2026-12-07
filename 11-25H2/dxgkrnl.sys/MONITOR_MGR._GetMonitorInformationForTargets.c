/*
 * XREFs of ?_GetMonitorInformationForTargets@MONITOR_MGR@@QEAAJP6AJPEAX0IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 * Callers:
 *     ?_DRTGetTargetInformation@MONITOR_MGR@@QEAAJPEAU_D3DKMT_DRT_MONITOR@@@Z
 *     ?MonitorGetMonitorInformationForTargets@@YAJPEAXP6AJ00IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ?_FillTargetInfoMonitorsCallback@CCD_TOPOLOGY@@CAJPEAX0IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?DmmGetNextVideoPresentTarget@@YAJQEAXIPEAI@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsTargetForceable@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MONITOR_MGR::_GetMonitorInformationForTargets(
        MONITOR_MGR *this,
        __int64 (__fastcall *a2)(__int64 a1, CCD_TOPOLOGY *a2, int a3, int a4, char a5, char a6),
        CCD_TOPOLOGY *a3,
        unsigned int a4)
{
  unsigned int v5; // edx
  int NextVideoPresentTarget; // ebx
  __int64 v7; // rax
  char v8; // r15
  __int64 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // r14
  VIDPN_MGR *v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  char IsTargetForceable; // r13
  char *v20; // rbx
  char *v21; // rdi
  __int64 v22; // r14
  MONITOR_MGR *v23; // rax
  __int64 v24; // rdx
  int v25; // ebx
  unsigned int v26; // r14d
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // [rsp+58h] [rbp-19h] BYREF
  char v31[8]; // [rsp+60h] [rbp-11h] BYREF
  void *v32; // [rsp+68h] [rbp-9h] BYREF
  char *v33; // [rsp+70h] [rbp-1h]
  void *v34; // [rsp+78h] [rbp+7h] BYREF
  char *v35; // [rsp+80h] [rbp+Fh]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]
  unsigned int i; // [rsp+F0h] [rbp+7Fh] BYREF

  i = a4;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5015;
  }
  v5 = -1;
  for ( i = -1; ; v5 = i )
  {
    NextVideoPresentTarget = DmmGetNextVideoPresentTarget(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL), v5, &i);
    if ( NextVideoPresentTarget < 0 )
    {
      return (unsigned int)NextVideoPresentTarget;
    }
    v7 = *((_QWORD *)this + 3);
    v8 = 0;
    v9 = i;
    v10 = *(_QWORD *)(v7 + 16);
    if ( !v10 )
    {
      WdLogSingleEntry1(2LL, 0LL);
      WdLogGlobalForLineNumber = 7139;
LABEL_39:
      NextVideoPresentTarget = -1071775742;
LABEL_19:
      WdLogSingleEntry3(2LL, i, (__int64)this, NextVideoPresentTarget);
      WdLogGlobalForLineNumber = 5044;
      return (unsigned int)NextVideoPresentTarget;
    }
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(v7 + 16)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7145;
    }
    v11 = *(_QWORD *)(v10 + 3168);
    if ( !v11 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 7150;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified adapter handle 0x%I64x is a render only adapter.",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_39;
    }
    v12 = *(VIDPN_MGR **)(v11 + 104);
    if ( !v12 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 7164;
      NextVideoPresentTarget = -1071774923;
      goto LABEL_19;
    }
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v30, (__int64)v12);
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v12 + 15) + 72LL));
    v13 = *((_QWORD *)v12 + 15);
    v14 = *(_QWORD *)(v13 + 24);
    if ( v14 == v13 + 24 || (v15 = v14 - 8) == 0 )
    {
LABEL_16:
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v12);
      WdLogSingleEntry2(3LL, v9, (__int64)ContainingAdapter);
      WdLogGlobalForLineNumber = 7188;
      if ( v13 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v13 + 64));
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v30 + 40));
      NextVideoPresentTarget = -1071774971;
      goto LABEL_19;
    }
    while ( *(_DWORD *)(v15 + 24) != (_DWORD)v9 )
    {
      v16 = *(_QWORD *)(v15 + 8);
      v15 = v16 - 8;
      if ( v16 == v13 + 24 )
      {
        v15 = 0LL;
      }
      if ( !v15 )
      {
        goto LABEL_16;
      }
    }
    IsTargetForceable = DMMVIDEOPRESENTTARGET::IsTargetForceable((DMMVIDEOPRESENTTARGET *)v15);
    if ( v13 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v13 + 64));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v30 + 40));
    v20 = 0LL;
    v32 = retaddr;
    v21 = 0LL;
    v33 = 0LL;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v32);
    v22 = i;
    if ( i == -1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3109;
    }
    v34 = retaddr;
    v35 = 0LL;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v34);
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v31, (__int64)this);
    v23 = (MONITOR_MGR *)*((_QWORD *)this + 5);
    if ( v23 != (MONITOR_MGR *)((char *)this + 40) )
    {
LABEL_26:
      v20 = (char *)v23 - 152;
      if ( !v23 )
      {
        v20 = 0LL;
      }
    }
    while ( 1 )
    {
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v34);
      v35 = v20;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v34);
      if ( !v20 )
      {
        break;
      }
      if ( *((_DWORD *)v20 + 45) == (_DWORD)v22 )
      {
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v32);
        v33 = v20;
        v21 = v20;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v32);
        v25 = 0;
        goto LABEL_31;
      }
      v23 = (MONITOR_MGR *)*((_QWORD *)v20 + 19);
      if ( v23 != (MONITOR_MGR *)((char *)this + 40) )
      {
        goto LABEL_26;
      }
      v20 = 0LL;
    }
    v29 = WdLogNewEntry5_WdTrace(0LL, v24);
    v25 = -1073741275;
    *(_QWORD *)(v29 + 24) = v22;
    *(_QWORD *)(v29 + 32) = this;
    WdLogGlobalForLineNumber = 3140;
LABEL_31:
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v31);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v34);
    if ( v25 < 0 )
    {
      v26 = 0;
      goto LABEL_33;
    }
    if ( !v21 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5068;
    }
    v26 = *((_DWORD *)v21 + 70);
    NextVideoPresentTarget = MONITOR_MGR::_GetMonitorInstance(this, i, 1, (struct MONITOR_REF_ACCESSOR *)&v32);
    if ( (int)(NextVideoPresentTarget + 0x80000000) >= 0 && NextVideoPresentTarget != -1073741275 )
    {
      break;
    }
    v8 = NextVideoPresentTarget >= 0;
LABEL_33:
    v27 = *(_QWORD *)(*((_QWORD *)this + 3) + 16LL);
    if ( a2 == CCD_TOPOLOGY::_FillTargetInfoMonitorsCallback )
    {
      v28 = CCD_TOPOLOGY::_FillTargetInfoMonitorsCallback(v27, a3, i, v26, IsTargetForceable, v8);
    }
    else
    {
      v28 = ((__int64 (__fastcall *)(__int64, CCD_TOPOLOGY *, _QWORD, _QWORD))a2)(v27, a3, i, v26);
    }
    NextVideoPresentTarget = v28;
    if ( i == -1 || v28 < 0 )
    {
      goto LABEL_47;
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v32);
  }
  WdLogSingleEntry2(2LL, i, (__int64)this);
  WdLogGlobalForLineNumber = 5089;
LABEL_47:
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v32);
  return (unsigned int)NextVideoPresentTarget;
}
