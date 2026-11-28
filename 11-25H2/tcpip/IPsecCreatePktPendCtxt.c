/*
 * XREFs of IPsecCreatePktPendCtxt @ 0x140272710
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x14027229C (IPSecCreateCleartextPendCtxt.c)
 *     IPsecHandleSALookupFailure @ 0x140272A80 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCreatePktPendCtxt(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  v6 = WfpPoolAllocNonPaged(32LL, 0x70617049u, &v10);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecCreatePktPendCtxt", 6690LL);
  }
  else
  {
    v8 = v10;
    if ( a2 )
    {
      *(_DWORD *)(v10 + 16) = 1;
      *(_QWORD *)(v8 + 24) = a2;
    }
    else
    {
      *(_QWORD *)(v10 + 24) = a1;
    }
    *a3 = v8;
  }
  return v7;
}
