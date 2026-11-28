/*
 * XREFs of IPSecLookupSaInbound @ 0x140276AE0
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x14012F0EC (IPSecAuditEvent.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, volatile signed __int32 **a4)
{
  int v8; // r15d
  KIRQL CurrentIrql; // bl
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-38h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v8 = 0;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gIPsecHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v10 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v10 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v10 = 4;
  }
  v11 = IPSecLookupInboundSaBySPI(a1, a4);
  v12 = v11;
  if ( !v11 )
  {
    v13 = *((unsigned int *)*a4 + 127);
    if ( (v13 & 0x10) != 0 )
    {
      if ( (a1 & 1) != 0 )
      {
LABEL_7:
        if ( *((_DWORD *)*a4 + 29) != 1 )
        {
          IPSecRefOffloadParams(v13, *a4);
          goto LABEL_9;
        }
      }
    }
    else if ( (a1 & 1) == 0 )
    {
      goto LABEL_7;
    }
    v8 = 1;
    v11 = WfpReportSysErrorAsNtStatus(v13, (int)"IPSecLookupSaInbound", -1070202879);
  }
LABEL_9:
  if ( gWfpPerProContext )
  {
    v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v14 == 4 )
      *v14 = 0;
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( v11 )
  {
    *a4 = 0LL;
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
          _byteswap_ulong(a1));
      }
      IPSecAuditEvent(a3, a1, 0x1365u);
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_14022F65C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_14022F670, 1u);
      }
      _InterlockedAdd(&dword_14022F680, 1u);
    }
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
          _byteswap_ulong(a1));
      }
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_14022F66C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_14022F67C, 1u);
      }
      _InterlockedAdd(&dword_14022F698, 1u);
    }
    WfpReportErrorIPSec(v11, "IPSecLookupSaInbound", 5441LL);
  }
  return v11;
}
