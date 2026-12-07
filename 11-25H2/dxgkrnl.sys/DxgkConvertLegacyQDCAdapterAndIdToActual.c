/*
 * XREFs of DxgkConvertLegacyQDCAdapterAndIdToActual
 * Callers:
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 *     ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     DxgkIsAdapterVirtualTopologyEnabled
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkConvertLegacyQDCAdapterAndIdToActual(
        struct _LUID *a1,
        unsigned int a2,
        struct _LUID *a3,
        unsigned int *a4)
{
  struct DXGGLOBAL *Global; // rax
  struct _KTHREAD **v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rbx
  unsigned int v16; // edi
  __int64 result; // rax
  struct _LUID v19; // rcx
  __int64 v20; // rbx
  unsigned int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rcx
  int HashBitMask; // eax
  struct _LUID v25; // rbx
  __int64 v26; // rax
  struct _LUID v27; // [rsp+50h] [rbp-28h] BYREF
  __int64 v28; // [rsp+58h] [rbp-20h]
  char v29; // [rsp+60h] [rbp-18h]
  bool v30; // [rsp+C0h] [rbp+48h] BYREF
  bool v31; // [rsp+C8h] [rbp+50h] BYREF
  int v32; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v33; // [rsp+D8h] [rbp+60h] BYREF

  *a3 = *a1;
  *a4 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v9 = (struct _KTHREAD **)((char *)Global + 1384);
  v10 = (__int64)Global + 1384;
  v29 = 0;
  v28 = (__int64)Global + 1384;
  if ( Global == (struct DXGGLOBAL *)-1384LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v10 = v28;
  }
  if ( *(struct _KTHREAD **)(v10 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = v28;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v28 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v28 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 519;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v28 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v28 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v14 = *(_DWORD *)(v28 + 36);
        if ( v14 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v12, &EventBlockThread, v13, v14);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v28 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v28 + 8), 0);
    }
    if ( *(_QWORD *)(v28 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 545;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v28 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 546;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 546LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v28 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v11 + 32) = 1;
  }
  v15 = v28;
  v29 = 0;
  v16 = 0xFFFFFFFF >> (32 - *((_BYTE *)v9 + 68)) << (32 - *((_BYTE *)v9 + 68));
  if ( *(struct _KTHREAD **)(v28 + 24) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, v28, 0LL, 0LL);
    WdLogGlobalForLineNumber = 568;
  }
  if ( *(int *)(v28 + 32) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 571;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(v28 + 32))-- == 1 )
  {
    *(_QWORD *)(v15 + 24) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 8), 0);
  }
  KeLeaveCriticalRegion();
  if ( (v16 & a2) == 0 )
  {
    return 0LL;
  }
  v19 = *a1;
  v32 = 0;
  LODWORD(result) = DxgkIsAdapterVirtualTopologyEnabled(v19, &v32);
  v20 = (int)result;
  if ( (int)result < 0 )
  {
    return (unsigned int)result;
  }
  if ( !v32 )
  {
    return 0LL;
  }
  v27 = 0LL;
  v33 = 0;
  v21 = a2 >> DXGADAPTERSOURCEHASH::GetHashBitShift(v9);
  if ( (int)DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash((DXGADAPTERSOURCEHASH *)v9, v21, &v27, &v33) < 0 )
  {
    v26 = WdLogNewEntry5_WdTrace(v23, v22);
    *(_QWORD *)(v26 + 24) = v21;
    *(_QWORD *)(v26 + 32) = v20;
    WdLogGlobalForLineNumber = 9343;
    return 0LL;
  }
  v30 = 0;
  v31 = 0;
  HashBitMask = DXGADAPTERSOURCEHASH::GetHashBitMask(v9);
  v25 = v27;
  result = DxgkIsVirtualizationDisabledForTarget(v27, a2 & ~HashBitMask, &v30, &v31, 0LL, 0LL, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    if ( !v31 )
    {
      *a3 = v25;
      *a4 = a2 & ~(unsigned int)DXGADAPTERSOURCEHASH::GetHashBitMask(v9);
    }
    return 0LL;
  }
  return result;
}
