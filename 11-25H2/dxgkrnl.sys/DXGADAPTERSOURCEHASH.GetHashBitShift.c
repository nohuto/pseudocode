/*
 * XREFs of ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 * Callers:
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 *     DxgkGetAllMonitorDevicesFromSessionView
 * Callees:
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTERSOURCEHASH::GetHashBitShift(struct _KTHREAD **this)
{
  struct _KTHREAD **v1; // rbx
  unsigned int v2; // edi
  DXGADAPTERSOURCEHASH *v3; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  DXGADAPTERSOURCEHASH *v8; // [rsp+60h] [rbp-18h] BYREF
  char v9; // [rsp+68h] [rbp-10h]

  v8 = (DXGADAPTERSOURCEHASH *)this;
  v9 = 0;
  v1 = this;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    this = 0LL;
  }
  if ( this[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v8);
  v2 = 32 - *((_DWORD *)v1 + 17);
  if ( v9 )
  {
    v3 = v8;
    v9 = 0;
    if ( *((struct _KTHREAD **)v8 + 3) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v8, 0LL, 0LL);
      WdLogGlobalForLineNumber = 568;
    }
    if ( *((int *)v3 + 8) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 571;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(571LL, v6, v7, 0LL, 2, -1, L"m_OwnerAcquireCount > 0", 59, 0, 0, 0, 0);
        }
      }
    }
    if ( (*((_DWORD *)v3 + 8))-- == 1 )
    {
      *((_QWORD *)v3 + 3) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v3 + 1, 0);
    }
    KeLeaveCriticalRegion();
  }
  return v2;
}
