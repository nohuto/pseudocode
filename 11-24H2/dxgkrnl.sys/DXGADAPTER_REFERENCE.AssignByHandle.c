/*
 * XREFs of ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkGetDeviceObjectFromAdapter
 *     DxgkGetIndirectDisplayRenderAdapterByHandle
 *     DxgkGetNominalRefreshRateInfo
 *     DxgkIddGetAdapterSessionDiagnostics
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkSetIndirectDisplayRenderAdapterByHandle
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXGADAPTER_REFERENCE::AssignByHandle(struct DXGADAPTER **this, unsigned int a2)
{
  __int64 v3; // rdi
  DXGADAPTER *v4; // rcx
  struct _KTHREAD **Current; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  DXGADAPTER *v13[3]; // [rsp+50h] [rbp-18h] BYREF

  v3 = a2;
  v4 = *this;
  if ( v4 )
  {
    DXGADAPTER::ReleaseReference(v4);
    *this = 0LL;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry1(2LL, CurrentProcess);
    WdLogGlobalForLineNumber = 12736;
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current process 0x%I64x does not have DXGPROCESS.",
      v12,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v13, v3, Current, this, 1);
  if ( !*this )
  {
    WdLogSingleEntry1(3LL, v3);
    WdLogGlobalForLineNumber = 12743;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v13);
    return 0;
  }
  _InterlockedIncrement64((volatile signed __int64 *)*this + 3);
  this[1] = (struct DXGADAPTER *)-1LL;
  if ( v13[0] )
  {
    DXGADAPTER::ReleaseReference(v13[0]);
  }
  return 1;
}
