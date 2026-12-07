/*
 * XREFs of DxgkOpenSyncObjectFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DestroyOpenedSyncObjectIfStillOwned
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_MSRC99488__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenSyncObjectFromNtHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  NTSTATUS v5; // eax
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  struct DXGGLOBAL *Global; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  PVOID v14; // r14
  bool v15; // zf
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r9
  struct DXGPROCESS *Current; // r15
  unsigned __int64 v23; // rsi
  unsigned int v24; // ecx
  __int64 v25; // r8
  unsigned int v26; // ecx
  __int64 v27; // rsi
  volatile void *v28; // rcx
  struct DXGPROCESS *v29; // r13
  unsigned __int64 v30; // rsi
  unsigned int v31; // ecx
  __int64 v32; // r9
  int v33; // edx
  __int64 v34; // rsi
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v36[16]; // [rsp+88h] [rbp-70h] BYREF
  __int128 Destination; // [rsp+98h] [rbp-60h] BYREF
  int v38; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-48h]
  char v40; // [rsp+B8h] [rbp-40h]
  unsigned int Source; // [rsp+108h] [rbp+10h] BYREF
  struct DXGADAPTERSYNCOBJECT *v42; // [rsp+110h] [rbp+18h] BYREF
  PVOID Object; // [rsp+118h] [rbp+20h] BYREF

  v38 = -1;
  v39 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v40 = 1;
    v38 = 2086;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2086);
    }
  }
  else
  {
    v40 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v38, 2086);
  HandleInformation = 0LL;
  Destination = 0LL;
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x10uLL);
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(
         (HANDLE)Destination,
         0x20000u,
         g_pDxgkSharedSyncObjectType,
         1,
         &Object,
         &HandleInformation);
  v6 = v5;
  if ( v5 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, Destination, -1073741788LL);
    WdLogGlobalForLineNumber = 1559;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    if ( v40 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v38);
      }
    }
    return 3221225508LL;
  }
  if ( v5 >= 0 )
  {
    Source = 0;
    v42 = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v36, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v36);
    IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC99488__private_IsEnabledDeviceUsageNoInline();
    v14 = Object;
    v15 = IsEnabledDeviceUsageNoInline == 0;
    v16 = *(_DWORD *)(*(_QWORD *)Object + 404LL) - 5;
    if ( v15 )
    {
      if ( v16 <= 1 )
      {
LABEL_56:
        v6 = -1073741811;
        goto LABEL_57;
      }
    }
    else if ( v16 <= 2 )
    {
      goto LABEL_56;
    }
    v6 = DXGSYNCOBJECT::Open(
           *(DXGSYNCOBJECT **)Object,
           0LL,
           0LL,
           0LL,
           &Source,
           0LL,
           0LL,
           0,
           &v42,
           0,
           (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)DXGDEVICE::DestroyFlagsDefault.0,
           0LL,
           0LL,
           0,
           0);
    if ( v6 >= 0 )
    {
      if ( bTracingEnabled )
      {
        if ( v42 ? *((_QWORD *)v42 + 4) : 0LL )
        {
          v20 = v42 ? *((_QWORD *)v42 + 4) : 0LL;
          v19 = *(_QWORD *)(v20 + 16);
        }
        else
        {
          v19 = 0LL;
        }
        v21 = v42 ? *((_QWORD *)v42 + 4) : 0LL;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0pppp_EtwWriteTransfer(v19, &EventOpenSyncObject, v17, v21, Source, 0LL, v19);
        }
      }
      if ( (unsigned int)Feature_Servicing_MSRC99488__private_IsEnabledDeviceUsageNoInline() )
      {
        Current = DXGPROCESS::GetCurrent();
        v23 = Source;
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
        v24 = ((unsigned int)v23 >> 6) & 0xFFFFFF;
        if ( v24 < *((_DWORD *)Current + 74) )
        {
          v25 = *((_QWORD *)Current + 35);
          v26 = *(_DWORD *)(v25 + 16LL * v24 + 8);
          if ( (unsigned int)v23 >> 30 == ((v26 >> 5) & 3) && (v26 & 0x1F) != 0 )
          {
            v27 = 2 * ((v23 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v25 + 8 * v27 + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v27 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)Current + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
        KeLeaveCriticalRegion();
      }
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v36);
      v28 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v28 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v28, &Source, 4uLL);
      if ( !(unsigned int)Feature_Servicing_MSRC99488__private_IsEnabledDeviceUsageNoInline() )
      {
        v29 = DXGPROCESS::GetCurrent();
        v30 = Source;
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v29 + 248));
        v31 = ((unsigned int)v30 >> 6) & 0xFFFFFF;
        if ( v31 < *((_DWORD *)v29 + 74) )
        {
          v32 = *((_QWORD *)v29 + 35);
          v33 = *(_DWORD *)(v32 + 16LL * v31 + 8);
          if ( (((unsigned int)v30 >> 25) & 0x60) == (v33 & 0x60) && (v33 & 0x1F) != 0 )
          {
            v34 = 2 * ((v30 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v32 + 8 * v34 + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*((_QWORD *)v29 + 35) + 8 * v34 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)v29 + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v29 + 31, 0);
        KeLeaveCriticalRegion();
      }
      goto LABEL_58;
    }
LABEL_57:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v36);
LABEL_58:
    if ( v14 )
    {
      ObfDereferenceObject(v14);
    }
    goto LABEL_14;
  }
  WdLogSingleEntry2(3LL, Destination, v5);
  WdLogGlobalForLineNumber = 1566;
LABEL_14:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
  if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v38);
  }
  return (unsigned int)v6;
}
