/*
 * XREFs of ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ??1DXGPROTECTEDSESSION@@QEAA@XZ
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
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

void __fastcall DXGGLOBAL::DestroySyncObject(PERESOURCE *this, struct DXGSYNCOBJECT *a2, unsigned int a3)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGSYNCOBJECT *v7; // rax
  char *v8; // rdx
  __int64 v9; // rcx
  struct DXGSYNCOBJECT *v10; // rdx
  struct DXGSYNCOBJECT **v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _VIDSCH_SYNC_OBJECT *v14; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-30h] BYREF
  _BYTE v16[24]; // [rsp+68h] [rbp-20h] BYREF
  unsigned __int64 v17; // [rsp+98h] [rbp+10h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3206;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSyncObject != NULL", 3206LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( DXGGLOBAL::IsSyncObjectLockExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3222;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!IsSyncObjectLockExclusiveOwner()",
      3222LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v15, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)v15);
  if ( (*((_DWORD *)a2 + 102) & 4) != 0 && (unsigned int)(*((_DWORD *)a2 + 101) - 5) > 2 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGSYNCOBJECT *)((char *)a2 + 32), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
    v7 = (struct DXGSYNCOBJECT *)*((_QWORD *)a2 + 53);
    v8 = (char *)v7 - 112;
    if ( v7 == (struct DXGSYNCOBJECT *)((char *)a2 + 424) )
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v14 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v8 + 4);
      if ( v14 )
      {
        v9 = *((_QWORD *)v8 + 2);
        v17 = -1LL;
        VIDSCH_EXPORT::VidSchSignalSyncObjectsFromGpu(
          *(VIDSCH_EXPORT **)(v9 + 736),
          0,
          0LL,
          0,
          0LL,
          1u,
          &v14,
          0,
          &v17,
          0);
      }
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
  }
  if ( DXGSYNCOBJECT::Close(a2, a3) )
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(this + 67));
    v10 = *(struct DXGSYNCOBJECT **)a2;
    if ( *(struct DXGSYNCOBJECT **)(*(_QWORD *)a2 + 8LL) != a2
      || (v11 = (struct DXGSYNCOBJECT **)*((_QWORD *)a2 + 1), *v11 != a2) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *((_QWORD *)v10 + 1) = v11;
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(this + 67));
    DXGSYNCOBJECT::Destroy(a2, v12, v13);
  }
  if ( v15[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v15);
  }
}
