/*
 * XREFs of ?SetTargetOwnership@VIDPN_MGR@@QEAAJIW4_DMM_VIDEO_PRESENT_TARGET_OWNERSHIP@@@Z
 * Callers:
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     __security_check_cookie
 *     DxgkStatusChangeNotify
 */

__int64 __fastcall VIDPN_MGR::SetTargetOwnership(VIDPN_MGR *a1, unsigned int a2, int a3)
{
  __int64 v3; // r14
  __int64 v6; // rbp
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rdi
  __int64 v12; // r8
  struct DXGADAPTER *v14; // rax
  _QWORD v15[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v16; // [rsp+30h] [rbp-48h]

  v3 = a3;
  v6 = a2;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(a1);
  WdLogSingleEntry3(7LL, a2, (__int64)ContainingAdapter, v3);
  v8 = *((_QWORD *)a1 + 15);
  WdLogGlobalForLineNumber = 5870;
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 72));
  v9 = *((_QWORD *)a1 + 15);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v9, a2);
  if ( TargetById )
  {
    if ( v9 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v9 + 64));
    }
    v15[1] = 0LL;
    *((_DWORD *)TargetById + 30) = v3;
    v16 = 0LL;
    v15[0] = 1LL;
    if ( (int)DxgkStatusChangeNotify((int *)v15, v10, v12) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5894;
    }
    return 0LL;
  }
  else
  {
    v14 = VIDPN_MGR::GetContainingAdapter(a1);
    WdLogSingleEntry2(2LL, v6, (__int64)v14);
    WdLogGlobalForLineNumber = 5882;
    if ( v9 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v9 + 64));
    }
    return 3223192325LL;
  }
}
