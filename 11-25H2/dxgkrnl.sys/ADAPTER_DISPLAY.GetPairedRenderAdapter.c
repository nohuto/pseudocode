/*
 * XREFs of ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 * Callers:
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     ?DxgkCheckPairedRenderAdapterForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkGetIndirectDisplayRenderAdapterByHandle
 *     DxgpAcquireExclusiveEngineAccessImpl
 *     DxgpCheckEngineAccessImpl
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::GetPairedRenderAdapter(ADAPTER_DISPLAY *this, DXGADAPTER **a2, struct _GUID *a3)
{
  struct _KTHREAD **v4; // rcx
  volatile signed __int64 *v7; // rbx
  struct _KTHREAD **v8; // [rsp+50h] [rbp-18h] BYREF
  char v9; // [rsp+58h] [rbp-10h]

  v9 = 0;
  v4 = (struct _KTHREAD **)((char *)this + 200);
  v8 = v4;
  if ( !v4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v4 = 0LL;
  }
  if ( v4[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v8);
  v7 = (volatile signed __int64 *)*((_QWORD *)this + 31);
  if ( *a2 )
  {
    DXGADAPTER::ReleaseReference(*a2);
  }
  *a2 = (DXGADAPTER *)v7;
  if ( v7 )
  {
    _InterlockedIncrement64(v7 + 3);
    a2[1] = (DXGADAPTER *)-1LL;
  }
  if ( a3 )
  {
    *a3 = *(struct _GUID *)((char *)this + 264);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v8);
}
