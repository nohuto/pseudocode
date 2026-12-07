/*
 * XREFs of ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?GetVirtualGpuDevice@DXGPROCESS@@QEAAPEAVDXGDEVICE@@PEAVADAPTER_RENDER@@@Z
 *     ?VmBusCreateDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateLightweightDeviceAndContext
 * Callees:
 *     ??0DXGDEVICE@@QEAA@PEAVADAPTER_RENDER@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@U_D3DKMT_CREATEDEVICEFLAGS@@PEAVDXGPROCESS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EE@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGDEVICE@@QEAAPEAXI@Z
 *     ?AddDevice@DXGPROCESS@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::CreateDevice(
        DXGADAPTER **a1,
        DXGDEVICE **a2,
        int a3,
        int a4,
        DXGADAPTER *a5,
        char a6,
        unsigned __int8 a7,
        char a8,
        __int64 a9,
        _QWORD *a10,
        char a11)
{
  DXGPROCESS *Current; // rbp
  PVOID v16; // rax
  int v17; // edi
  DXGADAPTER **v18; // rsi
  DXGADAPTER *v19; // rax
  DXGDEVICE *v21; // rax
  DXGDEVICE *v22; // rbx

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner((ADAPTER_RENDER *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1762;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 1762LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a5 && (!DXGADAPTER::IsCoreResourceSharedOwner(a5) || !*((_QWORD *)a5 + 396)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1765;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsCoreResourceSharedOwner() && pDisplayAdapter->IsDisplayAdapter())",
      1765LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1766;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppDevice != NULL", 1766LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1772;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 1772LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a2 = 0LL;
  _InterlockedIncrement64((volatile signed __int64 *)a1[2] + 3);
  v16 = DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x7B0uLL);
  if ( !v16
    || (v21 = (DXGDEVICE *)DXGDEVICE::DXGDEVICE(
                             (__int64)v16,
                             (__int64)a1,
                             a9,
                             a10,
                             a3,
                             (__int64)Current,
                             a4,
                             (__int64)a5,
                             a8,
                             a11),
        (v22 = v21) == 0LL) )
  {
    v17 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1794;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGDEVICE class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_10:
    DXGADAPTER::ReleaseReferenceNoTracking(a1[2]);
    return (unsigned int)v17;
  }
  v17 = DXGDEVICE::Initialize(v21, a6, a7);
  if ( v17 < 0 )
  {
    DXGDEVICE::DestroyAllDeviceState(v22, 0LL);
    DXGDEVICE::`scalar deleting destructor'(v22);
    goto LABEL_10;
  }
  if ( *((_DWORD *)v22 + 116) == 2 )
  {
    if ( a1[7] != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1832;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_DeviceCreationLockCdd.IsExclusiveOwner()",
        1832LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v18 = a1 + 20;
  }
  else
  {
    if ( a1[4] != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1837;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_DeviceCreationLock.IsExclusiveOwner()",
        1837LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v18 = a1 + 18;
  }
  v19 = *v18;
  if ( *((DXGADAPTER ***)*v18 + 1) != v18 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v22 = v19;
  *((_QWORD *)v22 + 1) = v18;
  *((_QWORD *)v19 + 1) = v22;
  *v18 = v22;
  DXGPROCESS::AddDevice(Current, v22);
  *a2 = v22;
  return (unsigned int)v17;
}
