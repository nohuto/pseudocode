/*
 * XREFs of ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ??1DXGPROTECTEDSESSION@@QEAA@XZ
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroySurfacesResourcesGlobal@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?DxgkOpenSynchronizationObjectInternal@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@H@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?DxgkSharedAllocationObDeleteProcedure@@YAXPEAX@Z
 *     ?DxgkSharedSyncObjectObDeleteProcedure@@YAXPEAX@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?VmBusSetRedirectedFlipFenceValue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSignalFence@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DestroyOpenedSyncObjectIfStillOwned
 *     DxgkCreateProtectedSession
 *     DxgkEscape
 *     DxgkOpenResourceFromNtHandleInternal
 *     DxgkShareObjectsInternal
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?Close@DXGSYNCOBJECT@@QEAAEI@Z
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsSyncObjectLockExclusiveOwner@DXGGLOBAL@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VidSchSignalSyncObjectsFromGpu@VIDSCH_EXPORT@@QEAAJKPEAPEAUVIDSCH_HW_QUEUE@@KPEAPEAU_VIDSCH_CONTEXT@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::DestroySyncObject(PERESOURCE *this, struct DXGSYNCOBJECT *a2, unsigned int a3, char a4)
{
  bool IsSyncObjectLockExclusiveOwner; // al
  __int64 v9; // rax
  const wchar_t *v10; // r9
  struct DXGGLOBAL *Global; // rax
  struct DXGSYNCOBJECT *v12; // rax
  char *v13; // rdx
  __int64 v14; // rcx
  struct DXGSYNCOBJECT *v15; // rdx
  struct DXGSYNCOBJECT **v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  struct _VIDSCH_SYNC_OBJECT *v19; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v20[16]; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v21[24]; // [rsp+68h] [rbp-30h] BYREF
  unsigned __int64 v22; // [rsp+A8h] [rbp+10h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3214;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSyncObject != NULL", 3214LL, 0LL, 0LL, 0LL, 0LL);
  }
  IsSyncObjectLockExclusiveOwner = DXGGLOBAL::IsSyncObjectLockExclusiveOwner(this);
  if ( a4 )
  {
    if ( !IsSyncObjectLockExclusiveOwner )
    {
      WdLogSingleEntry0(1LL);
      v9 = 3226LL;
      v10 = L"IsSyncObjectLockExclusiveOwner()";
LABEL_8:
      WdLogGlobalForLineNumber = v9;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else if ( IsSyncObjectLockExclusiveOwner )
  {
    WdLogSingleEntry0(1LL);
    v9 = 3230LL;
    v10 = L"!IsSyncObjectLockExclusiveOwner()";
    goto LABEL_8;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v20, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)v20);
  if ( (*((_DWORD *)a2 + 102) & 4) != 0 && (unsigned int)(*((_DWORD *)a2 + 101) - 5) > 2 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (struct DXGSYNCOBJECT *)((char *)a2 + 32), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
    v12 = (struct DXGSYNCOBJECT *)*((_QWORD *)a2 + 53);
    v13 = (char *)v12 - 112;
    if ( v12 == (struct DXGSYNCOBJECT *)((char *)a2 + 424) )
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v19 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v13 + 4);
      if ( v19 )
      {
        v14 = *((_QWORD *)v13 + 2);
        v22 = -1LL;
        VIDSCH_EXPORT::VidSchSignalSyncObjectsFromGpu(
          *(VIDSCH_EXPORT **)(v14 + 736),
          0,
          0LL,
          0,
          0LL,
          1u,
          &v19,
          0,
          &v22,
          0);
      }
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
  }
  if ( DXGSYNCOBJECT::Close(a2, a3) )
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(this + 67));
    v15 = *(struct DXGSYNCOBJECT **)a2;
    if ( *(struct DXGSYNCOBJECT **)(*(_QWORD *)a2 + 8LL) != a2
      || (v16 = (struct DXGSYNCOBJECT **)*((_QWORD *)a2 + 1), *v16 != a2) )
    {
      __fastfail(3u);
    }
    *v16 = v15;
    *((_QWORD *)v15 + 1) = v16;
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(this + 67));
    DXGSYNCOBJECT::Destroy(a2, v17, v18);
  }
  if ( v20[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v20);
  }
}
