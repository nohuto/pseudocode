/*
 * XREFs of ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callers:
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callees:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     BuildHwndList
 *     DesktopWindowFromDesktop
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddddd
 */

unsigned int *__fastcall DesktopRecalc::StartRecalcForDesktop(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v8; // di
  char v9; // bp
  char v10; // si
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  struct tagBWL *v13; // rax
  struct tagBWL *v14; // rbp
  char v15; // si
  __int64 v16; // rax
  __int64 *v17; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v19; // rsi
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  char v23; // al
  __int64 v24; // rax
  unsigned int j; // esi
  __int64 v26; // rcx
  const struct tagWND *v27; // rax
  struct CRecalcProp *v28; // rax
  __int64 v29; // rax
  unsigned int i; // esi
  const struct tagWND *v31; // rax
  struct CRecalcProp *RecalcProperty; // rax
  char v33; // si
  __int64 v34; // rax
  __int64 v36; // [rsp+20h] [rbp-78h]
  __int64 v37; // [rsp+28h] [rbp-70h]
  __int64 v38; // [rsp+30h] [rbp-68h]
  __int64 v39; // [rsp+38h] [rbp-60h]

  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x9Fu,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      a2);
  }
  v12 = DesktopWindowFromDesktop(a2);
  v13 = BuildHwndList(*(struct tagWND **)(v12 + 112), *(_BYTE *)(a2 + 5480) & 0x20 | 2u, 0LL, 1);
  v14 = v13;
  if ( v13 )
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
    a1[4] = 0;
    v17 = (__int64 *)((char *)v13 + 32);
    IsEnabledDeviceUsageNoInline = Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline();
    v19 = *v17;
    v20 = 0LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v19 != 1 )
      {
        do
        {
          v21 = CRecalcProp::ActivateStagedRecalc(v19, a4) - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 == 1 )
              {
                ++a1[4];
              }
            }
            else
            {
              v29 = *a1;
              *((_QWORD *)v14 + v29 + 4) = v19;
              ++a1[2];
              *a1 = v29 + 1;
            }
          }
          else
          {
            ++a1[2];
            ++a1[3];
          }
          v19 = *++v17;
        }
        while ( *v17 != 1 );
        v20 = 0LL;
      }
      for ( i = 0; i < *a1; ++i )
      {
        LOBYTE(v20) = 1;
        v31 = (const struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)v14 + i + 4), v20);
        if ( !_bittest64((const signed __int64 *)(*((_QWORD *)v31 + 2) + 1376LL), 0x26u) )
        {
          ++a1[1];
          RecalcProperty = CRecalcProp::GetRecalcProperty(v31);
          CRecalcProp::SignalRecalcWork((__int64)RecalcProperty, 1);
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v33 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( v33 || v8 )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qddddd(
          WPP_GLOBAL_Control->Logger,
          v33,
          v8,
          *(void **)(v34 + 56744),
          v36,
          v37,
          v38,
          v39);
      }
    }
    else
    {
      while ( v19 != 1 )
      {
        v23 = CRecalcProp::CreateForTopologyChange(v19, a3, a4);
        v20 = 0LL;
        if ( v23 )
        {
          v24 = *a1;
          *((_QWORD *)v14 + v24 + 4) = v19;
          *a1 = v24 + 1;
        }
        v19 = *++v17;
      }
      for ( j = 0; j < *a1; ++j )
      {
        v26 = *((_QWORD *)v14 + j + 4);
        if ( v26 )
        {
          LOBYTE(v20) = 1;
          v27 = (const struct tagWND *)HMValidateHandleNoSecure(v26, v20);
          v28 = CRecalcProp::GetRecalcProperty(v27);
          CRecalcProp::SignalRecalcWork((__int64)v28, 1);
          v20 = 0LL;
        }
      }
    }
    FreeHwndList(v14);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v15,
        *(void **)(v16 + 56744),
        2u,
        7u,
        0xA0u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
    a1[4] = 0;
  }
  return a1;
}
