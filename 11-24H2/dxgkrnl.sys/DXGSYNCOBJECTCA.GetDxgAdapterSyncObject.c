/*
 * XREFs of ?GetDxgAdapterSyncObject@DXGSYNCOBJECTCA@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 * Callers:
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGADAPTERSYNCOBJECTCA@@QEAAPEAXI@Z
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECTCA::GetDxgAdapterSyncObject(
        DXGSYNCOBJECTCA *this,
        struct ADAPTER_RENDER *a2,
        struct DXGADAPTERSYNCOBJECT **a3,
        struct DXGPAGINGQUEUE *a4,
        unsigned __int8 *a5,
        bool a6,
        bool a7)
{
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGADAPTERSYNCOBJECT *AdapterObject; // rbx
  POOL_FLAGS v15; // r8
  struct DXGADAPTERSYNCOBJECT *v16; // rax

  v11 = 0;
  AdapterObject = DXGSYNCOBJECTCA::FindAdapterObject(this, a2);
  if ( AdapterObject || !v12 )
  {
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(v13 + 408) & 4) == 0 )
  {
    WdLogSingleEntry0();
    WdLogGlobalForLineNumber = 2548;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCrossAdapterSyncObject()", 2548LL, 0LL, 0LL, 0LL, 0LL);
  }
  v15 = POOL_FLAG_PAGED;
  if ( *((_DWORD *)this + 101) == 7 && !a7 || a6 )
  {
    v15 = POOL_FLAG_NON_PAGED;
  }
  v16 = (struct DXGADAPTERSYNCOBJECT *)operator new(0x88uLL, 0x4B677844u, v15);
  AdapterObject = v16;
  if ( !v16 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)v16 + 2) = a2;
  *(_OWORD *)v16 = 0LL;
  *((_WORD *)v16 + 12) = 0;
  *((_QWORD *)v16 + 4) = 0LL;
  *((_BYTE *)v16 + 26) = 0;
  *((_QWORD *)v16 + 16) = this;
  *((_OWORD *)v16 + 7) = 0LL;
  v11 = DXGADAPTERSYNCOBJECT::InitializeAdapterObject(v16, this, 0LL, a4, a5, a6, a7);
  if ( v11 >= 0 )
  {
LABEL_13:
    *a3 = AdapterObject;
  }
  else
  {
    DXGADAPTERSYNCOBJECTCA::`scalar deleting destructor'(AdapterObject);
  }
  return (unsigned int)v11;
}
