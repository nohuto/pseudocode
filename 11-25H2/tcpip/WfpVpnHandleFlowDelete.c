/*
 * XREFs of WfpVpnHandleFlowDelete @ 0x140168210
 * Callers:
 *     WfpVpnCalloutFlowDeleteV6 @ 0x140167CE0 (WfpVpnCalloutFlowDeleteV6.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140135234 (WfpDecrementTriggerCountAndQ.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall WfpVpnHandleFlowDelete(int a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rcx
  __int64 **v6; // rax
  _QWORD v7[8]; // [rsp+20h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+70h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+78h] [rbp+18h] BYREF

  v9 = a2;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  memset(v7, 0, sizeof(v7));
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  if ( a1 == vpnFlowCalloutIdv4 )
  {
    if ( a2[35] != qword_14022C688 )
      goto LABEL_9;
    LODWORD(vpnFlowTriggerCountv4) = vpnFlowTriggerCountv4 - 1;
    HIDWORD(v7[4]) = 16;
LABEL_7:
    v7[6] = a2 + 3;
    v7[7] = a2 + 19;
    goto LABEL_8;
  }
  if ( a1 == vpnFlowCalloutIdv6 )
  {
    if ( a2[35] != qword_14022C648 )
      goto LABEL_9;
    LODWORD(vpnFlowTriggerCountv6) = vpnFlowTriggerCountv6 - 1;
    HIDWORD(v7[4]) = 28;
    goto LABEL_7;
  }
LABEL_8:
  LODWORD(v7[0]) = 10;
  LOBYTE(v7[5]) = *((_BYTE *)a2 + 18);
  WfpDecrementTriggerCountAndQ(v4, (__int64)v7, 1);
LABEL_9:
  if ( *((_BYTE *)a2 + 16) )
  {
    v5 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v6 = (__int64 **)a2[1], *v6 != a2) )
      __fastfail(3u);
    *v6 = v5;
    v5[1] = (__int64)v6;
  }
  WfpPoolFree((void **)&v9);
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
}
