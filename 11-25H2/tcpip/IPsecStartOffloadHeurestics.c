/*
 * XREFs of IPsecStartOffloadHeurestics @ 0x14026ED44
 * Callers:
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1400E5FD0 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPsecItomModifyFlagsAtomic @ 0x14013F124 (IPsecItomModifyFlagsAtomic.c)
 *     WfpStartTimer @ 0x1401748B8 (WfpStartTimer.c)
 */

__int64 __fastcall IPsecStartOffloadHeurestics(__int64 a1)
{
  __int64 v1; // rbx
  signed __int32 *v3; // rbp
  __int64 v4; // rax
  char *v5; // r14
  __int64 v6; // rdi
  __int64 result; // rax
  char *v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0LL;
  v8 = 0LL;
  if ( gIPsecOffloadStatus )
    return v1;
  if ( *(_DWORD *)(a1 + 80) != 2 )
    return v1;
  v3 = (signed __int32 *)(a1 + 208);
  if ( IPsecItomModifyFlagsAtomic((signed __int32 *)(a1 + 208), 2, 1) )
    return v1;
  v4 = WfpPoolAllocNonPaged(176LL, 0x63527349u, (__int64 *)&v8);
  v5 = v8;
  v6 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPsecAllocateAndFillRebalanceContext", 1056LL);
LABEL_8:
    if ( !v5 || (v8 = v5, WfpNamedPoolFree(0x63527349u, (PVOID *)&v8), v6) )
    {
      IPsecItomModifyFlagsAtomic(v3, 2, 0);
      WfpReportErrorIPSec(v6, "IPsecStartOffloadHeurestics", 2111LL);
    }
    return v6;
  }
  *(_QWORD *)v8 = *(_QWORD *)(a1 + 48);
  result = WfpStartTimer((__int64)IPSecRebalanceOffloadedSas, 1u, (_LIST_ENTRY *)v5, dword_14022CE80, (PKTIMER)(v5 + 8));
  v6 = result;
  if ( result )
    goto LABEL_8;
  return result;
}
