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
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+24h] [rbp-DCh]
  LONG v14; // [rsp+2Ch] [rbp-D4h]
  LONG v15; // [rsp+30h] [rbp-D0h]
  int v16; // [rsp+34h] [rbp-CCh]
  int v17; // [rsp+38h] [rbp-C8h]
  int v18; // [rsp+48h] [rbp-B8h]
  char v19[40]; // [rsp+D8h] [rbp-28h] BYREF

  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v12, 1);
  left = a2->left;
  top = a2->top;
  v6 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  v7 = a2->right - a2->left;
  v8 = (struct tagMONITOR *)*((_QWORD *)a1 + 27);
  v12 |= 6u;
  v14 = left;
  v9 = a2->bottom - top;
  v15 = top;
  v16 = v7;
  v17 = v9;
  AdvancedWindowPos::CWindowAction::SetMonitor((AdvancedWindowPos::CWindowAction *)&v12, v8, 0, v6);
  v10 = *((_DWORD *)a1 + 50);
  if ( (v10 & 0x40000000) != 0 )
  {
    v12 |= 0x20u;
    v18 = 0;
    *((_DWORD *)a1 + 50) = v10 & 0xBFFFFFFF;
  }
  v11 = *((_QWORD *)a1 + 2);
  v13 |= 0x20000u;
  AdvancedWindowPos::CWindowAction::xxxApply((__int64)&v12, v11, 8u);
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v19);
}
