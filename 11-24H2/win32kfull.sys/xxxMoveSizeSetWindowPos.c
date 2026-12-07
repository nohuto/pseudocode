/*
 * XREFs of ?xxxMoveSizeSetWindowPos@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?xxxApply@CWindowAction@AdvancedWindowPos@@QEAA_NPEAUtagWND@@W4ApplyReason@2@@Z
 *     __security_check_cookie
 */

void __fastcall xxxMoveSizeSetWindowPos(struct MOVESIZEDATA *a1, const struct tagRECT *a2)
{
  LONG left; // eax
  LONG top; // r8d
  const struct tagWND *v6; // r9
  int v7; // ecx
  struct tagMONITOR *v8; // rdx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  int v14; // [rsp+24h] [rbp-DCh]
  LONG v15; // [rsp+2Ch] [rbp-D4h]
  LONG v16; // [rsp+30h] [rbp-D0h]
  int v17; // [rsp+34h] [rbp-CCh]
  int v18; // [rsp+38h] [rbp-C8h]
  int v19; // [rsp+48h] [rbp-B8h]
  char v20[40]; // [rsp+D8h] [rbp-28h] BYREF

  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v13, 1);
  left = a2->left;
  top = a2->top;
  v6 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  v7 = a2->right - a2->left;
  v8 = (struct tagMONITOR *)*((_QWORD *)a1 + 27);
  v13 |= 6u;
  v15 = left;
  v9 = a2->bottom - top;
  v16 = top;
  v17 = v7;
  v18 = v9;
  AdvancedWindowPos::CWindowAction::SetMonitor((AdvancedWindowPos::CWindowAction *)&v13, v8, 0, v6);
  v10 = *((_DWORD *)a1 + 50);
  if ( (v10 & 0x40000000) != 0 )
  {
    v13 |= 0x20u;
    v19 = 0;
    *((_DWORD *)a1 + 50) = v10 & 0xBFFFFFFF;
  }
  v11 = *((_QWORD *)a1 + 2);
  v14 |= 0x20000u;
  AdvancedWindowPos::CWindowAction::xxxApply((__int64)&v13, v11, 8u);
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
    (CThreadLockedCurrentMonitorTopologyPtr *)v20,
    v12);
}
