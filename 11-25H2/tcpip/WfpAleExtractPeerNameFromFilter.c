/*
 * XREFs of WfpAleExtractPeerNameFromFilter @ 0x140161738
 * Callers:
 *     WfpFindPeerNameFromCache @ 0x14003DE70 (WfpFindPeerNameFromCache.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleCopyPeerTargetName @ 0x1400E5DE8 (WfpAleCopyPeerTargetName.c)
 */

__int64 __fastcall WfpAleExtractPeerNameFromFilter(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 i; // r8
  __int64 v4; // rax

  v2 = 0LL;
  *a2 = 0LL;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 28); i = (unsigned int)(i + 1) )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( *(_WORD *)(v4 + 24 * i) == 3 )
    {
      v2 = WfpAleCopyPeerTargetName(
             WfpAlepPeerInformationAllocateWithQuota2,
             *(_DWORD **)(v4 + 24 * i + 16),
             *(_DWORD **)(v4 + 24 * i + 16),
             0,
             1,
             a2);
      break;
    }
  }
  if ( v2 )
    WfpReportError(v2, (int)"WfpAleExtractPeerNameFromFilter");
  return v2;
}
