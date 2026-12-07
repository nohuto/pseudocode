/*
 * XREFs of IPSecCreateNsConnEntry
 * Callers:
 *     IPSecCreateNsConnentryInbound
 * Callees:
 *     IPSecRefNsConnEntry
 *     ReferenceInit
 *     WfpAllocFromNPagedLookasideList
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCreateNsConnEntry(_OWORD *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _OWORD *v6; // r8
  __int64 v7; // rcx
  int v8; // r9d

  v4 = WfpAllocFromNPagedLookasideList(&gIPSecConnentryLookaside, a2);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecCreateNsConnEntry", 873LL);
  }
  else
  {
    v6 = (_OWORD *)*a2;
    *v6 = *a1;
    v6[1] = a1[1];
    v6[2] = a1[2];
    v6[3] = a1[3];
    v6[4] = a1[4];
    ReferenceInit((_DWORD *)(*a2 + 80));
    ReferenceInit((_DWORD *)(*a2 + 84));
    IPSecRefNsConnEntry(v7, *a2);
    *(_DWORD *)(*a2 + 136) = v8;
    *(_DWORD *)(*a2 + 140) = v8;
    *(_DWORD *)(*a2 + 144) = v8;
  }
  return v5;
}
