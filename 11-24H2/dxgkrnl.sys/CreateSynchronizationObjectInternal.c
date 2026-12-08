/*
 * XREFs of ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?CreateSynchObject@MonitoredFenceHelper@@AEAAJPEAVDXGDEVICE@@_K@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?MapGuestFenceCpuVaToHost@@YAJ_KPEAPEAXPEA_KPEAI@Z
 *     ?SetHostHandle@DXGSYNCOBJECT@@QEAAJII@Z
 *     ?VmBusSendCreateSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEBU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAUDXGKVMB_COMMAND_CREATESYNCOBJECT_RETURN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSynchronizationObjectInternal(
        __int64 a1,
        char a2,
        ADAPTER_RENDER *a3,
        __int64 a4,
        int a5,
        int a6,
        DXGSYNCOBJECT **a7,
        struct DXGDEVICESYNCOBJECT **a8,
        struct DXGADAPTERSYNCOBJECT **a9)
{
  struct ADAPTER_RENDER *v10; // r14
  DXGSYNCOBJECT **v13; // r12
  int v14; // eax
  int v15; // edx
  unsigned int v16; // esi
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v18; // rbx
  struct DXGGLOBAL *v19; // rax
  int v20; // ebx
  DXGSYNCOBJECT *v21; // rsi
  int v22; // r13d
  __int64 v23; // r12
  DXGPROCESS *Current; // rax
  ADAPTER_RENDER *v25; // rdx
  int v27; // ecx
  __int64 v28; // rax
  const wchar_t *v29; // r9
  int v30; // ecx
  int HostProcess; // eax
  struct DXG_VMBUS_CHANNEL_BASE *v32; // rcx
  int v33; // r8d
  int SyncObject; // eax
  struct DXGDEVICESYNCOBJECT *v35; // r8
  __int64 v36; // rax
  __int64 *v37; // rbx
  int v38; // eax
  __int64 v39; // rax
  unsigned int v40; // eax
  struct DXGGLOBAL *v41; // [rsp+70h] [rbp-29h]
  char v42; // [rsp+78h] [rbp-21h]
  unsigned int v43[4]; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v44[8]; // [rsp+90h] [rbp-9h]
  DXGSYNCOBJECT *v45; // [rsp+E0h] [rbp+47h] BYREF
  ADAPTER_RENDER *v46; // [rsp+F0h] [rbp+57h]

  v46 = a3;
  v10 = a3;
  if ( a1 && !ADAPTER_RENDER::IsCoreResourceSharedOwner(a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 37;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice == NULL || pAdapter->IsCoreResourceSharedOwner()",
      37LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v13 = a7;
  LODWORD(a7) = 0;
  v45 = 0LL;
  *v13 = 0LL;
  v14 = *(_DWORD *)(a4 + 12);
  if ( (v14 & 0x100) != 0 )
  {
    if ( *(_DWORD *)(a4 + 8) == 4 )
    {
      if ( (v14 & 5) == 0 )
      {
        goto LABEL_3;
      }
      WdLogSingleEntry0(2LL);
      v28 = 54LL;
      v29 = L"SignalByKmd cannot be used with CrossAdapter or Shared";
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v28 = 49LL;
      v29 = L"SignalByKmd can only be set for D3DDDI_CPU_NOTIFICATION objects";
    }
    WdLogGlobalForLineNumber = v28;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v29, v28, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
LABEL_3:
  v15 = *(_DWORD *)(a4 + 8);
  v16 = 0;
  if ( v15 == 5 )
  {
    v16 = *(_DWORD *)(a4 + 40);
  }
  else
  {
    if ( v15 != 6 )
    {
      goto LABEL_5;
    }
    v16 = *(_DWORD *)(a4 + 48);
  }
  v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) + 296LL);
  if ( v27 == 1 )
  {
    v16 = 1;
  }
  else if ( v16 >= 1 << v27 )
  {
    v16 = (1 << v27) - 1;
  }
  if ( v15 == 6 )
  {
    *(_DWORD *)(a4 + 12) |= 0x17u;
  }
LABEL_5:
  Global = DXGGLOBAL::GetGlobal();
  v41 = Global;
  v42 = 0;
  if ( !Global )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3066;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3066LL, 0LL, 0LL, 0LL, 0LL);
    Global = 0LL;
  }
  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)Global + 75)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3071;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursiveSharedLock",
      3071LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = v41;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*((PERESOURCE *)v18 + 75), 1u);
  v42 = 1;
  v19 = DXGGLOBAL::GetGlobal();
  v20 = a5;
  LODWORD(v10) = DXGGLOBAL::CreateSyncObject(
                   (__int64)v19,
                   v10,
                   (struct DXGDEVICE *)a1,
                   v16,
                   a4 + 8,
                   a5,
                   a2,
                   0LL,
                   &v45,
                   a8,
                   (unsigned int *)((unsigned __int64)&a7 & -(__int64)(a1 != 0)),
                   a9,
                   0LL,
                   0LL);
  if ( v42 )
  {
    v42 = 0;
    ExReleaseResourceLite(*((PERESOURCE *)v41 + 75));
    KeLeaveCriticalRegion();
  }
  if ( (int)v10 < 0 )
  {
    return (unsigned int)v10;
  }
  v21 = v45;
  v22 = (int)a7;
  *(_DWORD *)(a4 + 88) = (_DWORD)a7;
  *(_DWORD *)(a4 + 80) = *((_DWORD *)v21 + 20);
  *v13 = v21;
  if ( (*(_DWORD *)(a4 + 12) & 0x100) != 0 )
  {
    *((_DWORD *)v21 + 53) |= 0x20u;
    *((_DWORD *)v21 + 53) |= 0x10u;
  }
  v23 = *((_QWORD *)v21 + 11);
  Current = DXGPROCESS::GetCurrent();
  v25 = v46;
  if ( !*(_BYTE *)(*((_QWORD *)v46 + 2) + 209LL) )
  {
    return (unsigned int)v10;
  }
  v30 = a6;
  if ( a6 )
  {
    *((_DWORD *)v21 + 103) |= 8u;
    *((_DWORD *)v21 + 21) = v30;
    return (unsigned int)v10;
  }
  if ( !a1 )
  {
    HostProcess = 0;
LABEL_38:
    if ( v23 )
    {
      *(_QWORD *)(a4 + 16) = v23;
    }
    v32 = (struct DXG_VMBUS_CHANNEL_BASE *)(*((_QWORD *)v25 + 2) + 4712LL);
    *(_OWORD *)v43 = 0LL;
    *(_OWORD *)v44 = 0LL;
    if ( a1 )
    {
      v33 = *(_DWORD *)(a1 + 472);
    }
    else
    {
      v33 = 0;
    }
    SyncObject = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateSyncObject(v32, HostProcess, v33, (__int128 *)a4, v20, v43);
    v10 = (struct ADAPTER_RENDER *)SyncObject;
    if ( SyncObject >= 0 )
    {
      if ( (unsigned int)(*(_DWORD *)(a4 + 8) - 5) <= 1 )
      {
        v35 = *a8;
        *((_DWORD *)v35 + 11) = v43[0];
        v36 = *(_QWORD *)&v43[2];
        *((_QWORD *)v35 + 6) = *(_QWORD *)&v43[2];
        if ( *(_DWORD *)(a4 + 8) == 5 )
        {
          *(_QWORD *)(a4 + 32) = v36;
        }
        else
        {
          *(_QWORD *)(a4 + 40) = v36;
        }
        v37 = (__int64 *)((char *)v35 + 56);
        v38 = MapGuestFenceCpuVaToHost(v44[0], (void **)v35 + 7, (unsigned __int64 *)v35 + 10, (unsigned int *)v35 + 22);
        v10 = (struct ADAPTER_RENDER *)v38;
        if ( v38 >= 0 )
        {
          v39 = *v37;
          if ( *(_DWORD *)(a4 + 8) == 5 )
          {
            *(_QWORD *)(a4 + 24) = v39;
          }
          else
          {
            *(_QWORD *)(a4 + 32) = v39;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v38);
          WdLogGlobalForLineNumber = 207;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"MapCpuVaForParavirtualization failed, returning 0x%I64x",
            (__int64)v10,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else if ( v43[0] )
      {
        LODWORD(v10) = DXGSYNCOBJECT::SetHostHandle(v21, v22, v43[0]);
      }
      if ( (*((_BYTE *)v21 + 408) & 1) != 0 )
      {
        v40 = v43[1];
        *((_DWORD *)v21 + 103) &= ~8u;
        *((_DWORD *)v21 + 21) = v40;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, SyncObject);
      WdLogGlobalForLineNumber = 182;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateSyncObject failed, returning 0x%I64x",
        (__int64)v10,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    return (unsigned int)v10;
  }
  HostProcess = DXGPROCESS::GetHostProcess(Current);
  if ( HostProcess )
  {
    v25 = v46;
    goto LABEL_38;
  }
  WdLogSingleEntry1(2LL, -1073741823LL);
  WdLogGlobalForLineNumber = 161;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get host adapter process, returning 0x%I64x",
    -1073741823LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225473LL;
}
