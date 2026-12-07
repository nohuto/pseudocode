/*
 * XREFs of IPsecCreateFwdState
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecOutboundTunnelFwdPathProcessing
 * Callees:
 *     IPsecCreateFwdStateHelper
 *     IPsecFwdStateLogNew
 *     IPsecGetFwdStateEntry
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecCreateFwdState(__int64 a1, int a2, __int64 a3, _RTL_DYNAMIC_HASH_TABLE_ENTRY **a4)
{
  __int64 v8; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *FwdStateEntry; // rax
  unsigned int v10; // eax
  _BOOL8 v11; // rcx
  unsigned int v12; // edx
  int v13; // r8d
  int v14; // edx
  __int64 v15; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v17; // [rsp+30h] [rbp-28h] BYREF
  _LOCK_STATE_EX v18; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  v8 = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v18);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v17 = FwdStateEntry;
  if ( FwdStateEntry )
  {
    _InterlockedIncrement((volatile signed __int32 *)&FwdStateEntry[8].Signature + 1);
LABEL_22:
    *a4 = v17;
    goto LABEL_23;
  }
  v10 = *(unsigned __int8 *)(a1 + 56);
  v11 = *(_DWORD *)(a1 + 72) == 0;
  if ( (_BYTE)v10 == 1 )
  {
    v12 = *(unsigned __int8 *)(a1 + 68);
    if ( (unsigned __int8)v12 <= 0x12u )
    {
      v13 = 279040;
      if ( _bittest(&v13, v12) )
      {
        goto LABEL_11;
      }
    }
    if ( !(_BYTE)v12 )
    {
      goto LABEL_11;
    }
  }
  else if ( (_BYTE)v10 == 58 )
  {
    LOBYTE(v10) = *(_BYTE *)(a1 + 68) + 127;
    if ( (unsigned __int8)v10 <= 7u )
    {
      v14 = 161;
      if ( _bittest(&v14, v10) )
      {
LABEL_11:
        v11 = 0LL;
      }
    }
  }
  if ( a3 && (*(_DWORD *)(a3 + 508) & 4) != 0 && *(_DWORD *)(a1 + 80) == 1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v11, "IPsecCreateFwdState", -1070202875);
    goto LABEL_23;
  }
  if ( v11 )
  {
    v8 = IPsecCreateFwdStateHelper(a1, a2, &v17);
    if ( !v8 )
    {
      v15 = (__int64)v17;
      if ( a3 )
      {
        v17[12].Signature = *(_QWORD *)(a3 + 328);
        if ( *(_QWORD *)(a3 + 328) )
        {
          v15 = (__int64)v17;
          v17[13].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
        }
      }
      IPsecFwdStateLogNew(v15);
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 212));
      goto LABEL_22;
    }
  }
LABEL_23:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v18);
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPsecCreateFwdState", 903LL);
  }
  return v8;
}
