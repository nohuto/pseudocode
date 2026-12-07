/*
 * XREFs of ?SetPhysicalDimensionOfInternalPanel@EDIDCACHE@DxgMonitor@@UEAAXJJE@Z
 * Callers:
 *     ??0EDIDCACHE@DxgMonitor@@QEAA@XZ
 *     ?AddEdid@EDIDCACHE@DxgMonitor@@UEAAXU_LUID@@IEPEBEW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgMonitor::EDIDCACHE::SetPhysicalDimensionOfInternalPanel(
        DxgMonitor::EDIDCACHE *this,
        int a2,
        int a3,
        char a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  _DWORD *v6; // rdx
  NTSTATUS updated; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax

  v4 = a3;
  v5 = a2;
  if ( !*((_BYTE *)this + 672) )
  {
    v6 = (_DWORD *)((char *)this + 664);
    if ( a3 * (int)v5 > *((_DWORD *)this + 167) * *((_DWORD *)this + 166) )
    {
      *((_BYTE *)this + 672) = a4;
      *((_DWORD *)this + 167) = a3;
      *v6 = v5;
      updated = ZwUpdateWnfStateData(&WNF_DX_INTERNAL_PANEL_DIMENSIONS, v6, 8u, 0LL, 0LL, 0, 0);
      v10 = v4;
      if ( updated >= 0 )
      {
        v12 = WdLogNewEntry5_WdTrace(v9, v8);
        *(_QWORD *)(v12 + 24) = v5;
        *(_QWORD *)(v12 + 32) = v4;
        WdLogGlobalForLineNumber = 484;
      }
      else
      {
        v11 = updated;
        WdLogSingleEntry3(2LL, updated, v5, v10);
        WdLogGlobalForLineNumber = 480;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed (0x%I64x) to set WNF_DX_INTERNAL_PANEL_DIMENSIONS to size (%d, %d)",
          v11,
          v5,
          v10,
          0LL,
          0LL);
      }
    }
  }
}
