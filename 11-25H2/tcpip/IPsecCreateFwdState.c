/*
 * XREFs of IPsecCreateFwdState @ 0x14026B740
 * Callers:
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1402683C0 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14027F5C8 (IPSecInboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPsecCreateFwdStateHelper @ 0x14026B8BC (IPsecCreateFwdStateHelper.c)
 *     IPsecFwdStateLogNew @ 0x14026C0AC (IPsecFwdStateLogNew.c)
 *     IPsecGetFwdStateEntry @ 0x14026C280 (IPsecGetFwdStateEntry.c)
 */

__int64 __fastcall IPsecCreateFwdState(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  __int64 FwdStateHelper; // rdi
  __int64 FwdStateEntry; // rax
  unsigned int v10; // eax
  _BOOL8 v11; // rcx
  unsigned int v12; // edx
  int v13; // r8d
  int v14; // edx
  __int64 v15; // rbx
  __int64 v17[5]; // [rsp+30h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  FwdStateHelper = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v18);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v17[0] = FwdStateEntry;
  if ( FwdStateEntry )
  {
    _InterlockedIncrement((volatile signed __int32 *)(FwdStateEntry + 212));
LABEL_22:
    *a4 = v17[0];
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
        goto LABEL_11;
    }
    if ( !(_BYTE)v12 )
      goto LABEL_11;
  }
  else if ( (_BYTE)v10 == 58 )
  {
    LOBYTE(v10) = *(_BYTE *)(a1 + 68) + 127;
    if ( (unsigned __int8)v10 <= 7u )
    {
      v14 = 161;
      if ( _bittest(&v14, v10) )
LABEL_11:
        v11 = 0LL;
    }
  }
  if ( a3 && (*(_DWORD *)(a3 + 508) & 4) != 0 && *(_DWORD *)(a1 + 80) == 1 )
  {
    FwdStateHelper = WfpReportSysErrorAsNtStatus(v11, (int)"IPsecCreateFwdState", -1070202875);
    goto LABEL_23;
  }
  if ( v11 )
  {
    FwdStateHelper = IPsecCreateFwdStateHelper(a1, a2, v17);
    if ( !FwdStateHelper )
    {
      v15 = v17[0];
      if ( a3 )
      {
        *(_QWORD *)(v17[0] + 304) = *(_QWORD *)(a3 + 328);
        if ( *(_QWORD *)(a3 + 328) )
        {
          v15 = v17[0];
          *(_QWORD *)(v17[0] + 312) = MEMORY[0xFFFFF78000000014];
        }
      }
      IPsecFwdStateLogNew(v15);
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 212));
      goto LABEL_22;
    }
  }
LABEL_23:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v18);
  if ( FwdStateHelper )
    WfpReportErrorIPSec(FwdStateHelper, "IPsecCreateFwdState", 903LL);
  return FwdStateHelper;
}
