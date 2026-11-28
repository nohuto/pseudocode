/*
 * XREFs of IPSecCopyKeyModuleBlob @ 0x14027C4AC
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027C078 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027C290 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpBufferCopy @ 0x14005A1DC (WfpBufferCopy.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x14027C588 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecCopyKeyModuleBlob(unsigned int *a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v6; // rcx
  _DWORD *v7; // rsi
  __int64 v8; // r14
  _OWORD *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  if ( *a2 )
    IPSecReleaseOwnerShipKeyModuleBlob(a2);
  if ( a1 )
  {
    v6 = *a1;
    v7 = a1 + 4;
    if ( (_DWORD)v6 )
    {
      if ( (unsigned int)v6 > 0x400 )
        goto LABEL_16;
    }
    else if ( !*v7 )
    {
      return v2;
    }
    if ( *v7 <= 0x400u )
    {
      v2 = WfpPoolAllocNonPaged(32LL, 0x626D6B49u, (__int64 *)&v9);
      if ( !v2 )
      {
        v8 = (__int64)v9;
        *v9 = 0LL;
        *(_OWORD *)(v8 + 16) = 0LL;
        v2 = WfpBufferCopy(*((void **)a1 + 1), *a1, 0x626D6B49u, (void **)(v8 + 8));
        if ( !v2 )
        {
          *(_DWORD *)v8 = *a1;
          v2 = WfpBufferCopy(*((void **)a1 + 3), (unsigned int)*v7, 0x626D6B49u, (void **)(v8 + 24));
          if ( !v2 )
          {
            *(_DWORD *)(v8 + 16) = *v7;
            *a2 = v8;
            return v2;
          }
        }
      }
LABEL_17:
      IPSecReleaseOwnerShipKeyModuleBlob(&v9);
LABEL_5:
      if ( v2 )
        WfpReportErrorIPSec(v2, "IPSecCopyKeyModuleBlob", 276LL);
      return v2;
    }
LABEL_16:
    v2 = WfpReportSysErrorAsNtStatus(v6, (int)"IPSecCopyKeyModuleBlob", -2147483643);
    if ( !v2 )
      goto LABEL_5;
    goto LABEL_17;
  }
  return v2;
}
