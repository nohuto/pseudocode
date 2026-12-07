/*
 * XREFs of ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetTargetOwnership@VIDPN_MGR@@QEAAJIW4_DMM_VIDEO_PRESENT_TARGET_OWNERSHIP@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkStatusChangeNotify
 *     memset
 */

__int64 __fastcall VIDPN_MGR::PowerOnOffVidPnTarget(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v9; // r13
  unsigned __int8 v10; // si
  char v11; // r15
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  int v14; // eax
  __int64 v15; // rsi
  DXGADAPTER ***v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 result; // rax
  _QWORD *v20; // rbx
  _QWORD *v21; // r14
  unsigned int *i; // r14
  unsigned int j; // esi
  int v24; // eax
  int v25; // ebx
  int v26; // ebx
  unsigned int v27; // ebx
  struct DXGADAPTER *v28; // rax
  unsigned int v29; // ebx
  struct DXGADAPTER *ContainingAdapter; // rax
  char v31[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v32; // [rsp+58h] [rbp-A8h]
  _QWORD v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+70h] [rbp-90h]
  _DWORD v35[68]; // [rsp+80h] [rbp-80h] BYREF

  v32 = a5;
  v9 = a2;
  WdLogSingleEntry2(7LL, a2, a1);
  WdLogGlobalForLineNumber = 8058;
  if ( *(struct _KTHREAD **)(a1 + 64) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8061;
  }
  if ( a4 )
  {
    v25 = a4 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 != 1 )
        {
          WdLogSingleEntry3(2LL, v9, a1, -1073741811LL);
          result = 3221225485LL;
          WdLogGlobalForLineNumber = 8090;
          return result;
        }
        v10 = 0;
      }
      else
      {
        v10 = 1;
      }
      v11 = 0;
    }
    else
    {
      v10 = 0;
      v11 = 1;
    }
  }
  else
  {
    v10 = 1;
    v11 = 1;
  }
  if ( a2 == -1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 120) + 72LL));
    v20 = *(_QWORD **)(a1 + 120);
    v21 = (_QWORD *)v20[3];
    if ( v21 != v20 + 3 )
    {
      for ( i = (unsigned int *)(v21 - 1);
            i;
            i = (unsigned int *)DMMVIDEOPRESENTTARGETSET::GetNextTarget(
                                  (DMMVIDEOPRESENTTARGETSET *)v20,
                                  (const struct DMMVIDEOPRESENTTARGET *const)i) )
      {
        if ( a3 != 8 || v10 || !i[23] )
        {
          VIDPN_MGR::SetTargetOwnership((VIDPN_MGR *)a1, i[6], (v10 ^ 1) + 1);
        }
      }
    }
    if ( v20 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v20 + 8));
    }
  }
  else
  {
    VIDPN_MGR::SetTargetOwnership((VIDPN_MGR *)a1, a2, (v10 ^ 1) + 1);
  }
  if ( v11 )
  {
    memset(v35, 0, 0x104uLL);
    v31[0] = 0;
    if ( !*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 397)
      || (v12 = *((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 397), v13 = 0, *(_DWORD *)(v12 + 756)) )
    {
      v13 = 1;
    }
    v14 = VIDPN_MGR::SetTimingsFromVidPn(
            (VIDPN_MGR *)a1,
            0,
            4,
            0LL,
            (struct D3DKMT_VIDPN_SOURCE_MASKS *)v35,
            v31,
            v13,
            0LL,
            0LL);
    v15 = v14;
    if ( v14 < 0 )
    {
      v31[0] = 2;
      v29 = *((_DWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 103);
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
      WdLogSingleEntry4(2LL, v9, *((int *)ContainingAdapter + 104), v29, v15);
      WdLogGlobalForLineNumber = 8149;
    }
    if ( v35[6] )
    {
      for ( j = 0; j < *(_DWORD *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 396) + 96LL); ++j )
      {
        v24 = v35[6];
        if ( _bittest(&v24, j) )
        {
          v27 = v35[j + 22];
          v28 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
          DisplayRestoreVidPnResult(*(_QWORD *)((char *)v28 + 412), j, 3LL, v27);
        }
      }
    }
    v16 = (DXGADAPTER ***)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    DmmHandleSetTimingsResult(v16, (struct _DMM_SET_TIMING_RESULT *)v31, v32);
    v33[0] = 1LL;
    v33[1] = 0LL;
    v34 = 0LL;
    if ( (int)DxgkStatusChangeNotify((int *)v33, v17, v18) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8179;
    }
  }
  return 0LL;
}
