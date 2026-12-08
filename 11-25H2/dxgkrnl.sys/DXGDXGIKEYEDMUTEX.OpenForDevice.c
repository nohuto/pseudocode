/*
 * XREFs of ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?ProcessPresent@OUTPUTDUPL_CONTEXT@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@PEAVAUTOEXPANDALLOCATION@@PEAPEAV2@@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?ConfigureSharedResourceHelper@DXGDEVICE@@QEAAJEPEAXPEAVDXGSHAREDRESOURCE@@EH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77@Z
 *     ?OpenLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAJW4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDXGIKEYEDMUTEX::OpenForDevice(DXGDXGIKEYEDMUTEX *this, ADAPTER_RENDER **a2)
{
  __int64 v4; // r8
  int v6; // edi
  __int64 CurrentProcess; // rax
  __int64 v8; // rax
  const wchar_t *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  struct DXGPROCESS *Current; // rax
  unsigned __int64 v19; // rdi
  struct DXGPROCESS *v20; // rsi
  unsigned __int64 *v21; // rbp
  unsigned int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // rdi
  void **v25; // [rsp+28h] [rbp-80h]
  _BYTE v26[16]; // [rsp+80h] [rbp-28h] BYREF

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(a2[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 473;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      473LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, v4);
    v25 = (void **)*((_QWORD *)this + 1);
    WdLogGlobalForLineNumber = 478;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"KeyedMutex 0x%I64x already opened locally by device 0x%I64x",
      (__int64)this,
      (__int64)v25,
      0LL,
      0LL,
      0LL);
    return 3221227288LL;
  }
  *((_QWORD *)this + 1) = a2;
  v6 = DXGDXGIKEYEDMUTEX::OpenLocalMutex((__int64)this, 0, 0LL);
  if ( v6 < 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, (__int64)this, CurrentProcess);
    WdLogGlobalForLineNumber = 488;
    v8 = PsGetCurrentProcess();
    v9 = L"Failed to open local producer mutex for KeyedMutex 0x%I64x in process 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, (__int64)this, v8, 0LL, 0LL, 0LL);
LABEL_14:
    v15 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, (__int64)a2, v15);
    WdLogGlobalForLineNumber = 535;
    v16 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open DxgiKeyedMutex for device 0x%I64x in process 0x%I64x",
      (__int64)a2,
      v16,
      0LL,
      0LL,
      0LL);
    DXGDXGIKEYEDMUTEX::CloseFromDevice(this, v17);
    return (unsigned int)v6;
  }
  v6 = DXGDEVICE::ConfigureSharedResourceHelper(
         (DXGDEVICE *)a2,
         0,
         (void *)0xFFFFFFFFFFFFFFFFLL,
         *(struct DXGSHAREDRESOURCE **)(*(_QWORD *)this + 16LL),
         1u,
         0);
  if ( v6 < 0 )
  {
    v10 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, (__int64)this, v10);
    WdLogGlobalForLineNumber = 496;
    v8 = PsGetCurrentProcess();
    v9 = L"Failed to add producer device to PAL for KeyedMutex 0x%I64x in process 0x%I64x";
    goto LABEL_7;
  }
  v6 = DXGDXGIKEYEDMUTEX::OpenSharedSurfForDevice(this, (struct DXGDEVICE *)a2);
  if ( v6 < 0 )
  {
    v11 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, (__int64)this, v11);
    WdLogGlobalForLineNumber = 504;
    v8 = PsGetCurrentProcess();
    v9 = L"Failed to open shared surface for KeyedMutex 0x%I64x in process 0x%I64x, insure the DDA producer and consumer d"
          "evices are on the same adapter";
    goto LABEL_7;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v26, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v26);
  v6 = DXGSYNCOBJECT::Open(
         *(DXGSYNCOBJECT **)(*(_QWORD *)this + 32LL),
         0LL,
         0LL,
         0LL,
         (unsigned int *)this + 24,
         0LL,
         0LL,
         0,
         0LL,
         0,
         (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)DXGDEVICE::DestroyFlagsDefault.0,
         0LL,
         0LL,
         0,
         0);
  if ( v6 < 0 )
  {
    v13 = PsGetCurrentProcess();
    WdLogSingleEntry3(2LL, *(_QWORD *)(*(_QWORD *)this + 32LL), (__int64)a2, v13);
    WdLogGlobalForLineNumber = 515;
    v14 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open GPU fence 0x%I64x for device 0x%I64x in process 0x%I64x",
      *(_QWORD *)(*(_QWORD *)this + 32LL),
      (__int64)a2,
      v14,
      0LL,
      0LL);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v26);
    goto LABEL_14;
  }
  Current = DXGPROCESS::GetCurrent();
  v19 = *((unsigned int *)this + 24);
  v20 = Current;
  v21 = (unsigned __int64 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
  v22 = ((unsigned int)v19 >> 6) & 0xFFFFFF;
  if ( v22 < *((_DWORD *)v20 + 74) )
  {
    v23 = *((_QWORD *)v20 + 35);
    if ( (((unsigned int)v19 >> 25) & 0x60) == (*(_BYTE *)(v23 + 16LL * v22 + 8) & 0x60)
      && (*(_DWORD *)(v23 + 16LL * v22 + 8) & 0x1F) != 0 )
    {
      v24 = 2 * ((v19 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v23 + 8 * v24 + 8) & 0x2000) == 0 )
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
      *(_DWORD *)(*((_QWORD *)v20 + 35) + 8 * v24 + 8) &= ~0x2000u;
    }
  }
  v21[1] = 0LL;
  ExReleasePushLockExclusiveEx(v21, 0);
  KeLeaveCriticalRegion();
  *((_QWORD *)this + 13) = *(_QWORD *)(*(_QWORD *)this + 32LL);
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v26);
  return 0LL;
}
