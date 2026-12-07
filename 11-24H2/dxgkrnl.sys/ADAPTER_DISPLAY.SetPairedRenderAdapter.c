/*
 * XREFs of ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 * Callers:
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     ?DxgkCheckPairedRenderAdapterForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     DxgkSetIndirectDisplayRenderAdapter
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?SetPairedRenderAdapterInRemoteSession@DXGSESSIONMGR@@QEAAXKPEAVDXGADAPTER@@@Z
 *     DxgkIncreaseAdapterUniquenessOnSession
 *     Feature_SetPairedRenderLockOrdering__private_IsEnabledDeviceUsageNoInline
 *     TriggerRenderAdapterPairingChangedWnf
 */

void __fastcall ADAPTER_DISPLAY::SetPairedRenderAdapter(
        ADAPTER_DISPLAY *this,
        struct DXGADAPTER *a2,
        const struct _GUID *a3)
{
  struct DXGGLOBAL *Global; // rax
  struct _LUID *v7; // rdx
  DXGADAPTER *v8; // rcx
  struct DXGGLOBAL *v9; // rax
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0x200000000LL;
  if ( DXGADAPTER::IsAdapterSessionized(*((DXGADAPTER **)this + 2), (struct _LUID *)a2, 0LL, (unsigned __int64 *)&v12)
    && (unsigned int)Feature_SetPairedRenderLockOrdering__private_IsEnabledDeviceUsageNoInline() )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSESSIONMGR::SetPairedRenderAdapterInRemoteSession(*((DXGSESSIONMGR **)Global + 122), v12, a2);
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (ADAPTER_DISPLAY *)((char *)this + 200), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)this + 31, a2);
  if ( a3 )
  {
    *(struct _GUID *)((char *)this + 264) = *a3;
  }
  if ( !(unsigned int)Feature_SetPairedRenderLockOrdering__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = (DXGADAPTER *)*((_QWORD *)this + 2);
    v11 = 0;
    if ( DXGADAPTER::IsAdapterSessionized(v8, v7, &v11, 0LL) )
    {
      v9 = DXGGLOBAL::GetGlobal();
      DXGSESSIONMGR::SetPairedRenderAdapterInRemoteSession(*((DXGSESSIONMGR **)v9 + 122), v11, a2);
    }
  }
  DxgkIncreaseAdapterUniquenessOnSession(v12);
  TriggerRenderAdapterPairingChangedWnf(v12);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
}
