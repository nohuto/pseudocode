/*
 * XREFs of IPSecCopyKeyModuleBlob
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal
 *     IPSecGetIndexingIdInfoFromAleEndpt
 * Callees:
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     WfpBufferCopy
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecCopyKeyModuleBlob(unsigned int *a1, PVOID **a2)
{
  __int64 v2; // rbx
  __int64 v6; // rcx
  _DWORD *v7; // rsi
  PVOID *v8; // r14
  PVOID *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  if ( *a2 )
  {
    IPSecReleaseOwnerShipKeyModuleBlob(a2);
  }
  if ( a1 )
  {
    v6 = *a1;
    v7 = a1 + 4;
    if ( (_DWORD)v6 )
    {
      if ( (unsigned int)v6 > 0x400 )
      {
        goto LABEL_16;
      }
    }
    else if ( !*v7 )
    {
      return v2;
    }
    if ( *v7 <= 0x400u )
    {
      v2 = WfpPoolAllocNonPaged(0x20uLL, 'bmkI', &v9);
      if ( !v2 )
      {
        v8 = v9;
        *(_OWORD *)v9 = 0LL;
        *((_OWORD *)v8 + 1) = 0LL;
        v2 = WfpBufferCopy(*((void **)a1 + 1), *a1, 'bmkI', v8 + 1);
        if ( !v2 )
        {
          *(_DWORD *)v8 = *a1;
          v2 = WfpBufferCopy(*((void **)a1 + 3), (unsigned int)*v7, 'bmkI', v8 + 3);
          if ( !v2 )
          {
            *((_DWORD *)v8 + 4) = *v7;
            *a2 = v8;
            return v2;
          }
        }
      }
LABEL_17:
      IPSecReleaseOwnerShipKeyModuleBlob(&v9);
LABEL_5:
      if ( v2 )
      {
        WfpReportErrorIPSec(v2, "IPSecCopyKeyModuleBlob", 276LL);
      }
      return v2;
    }
LABEL_16:
    v2 = WfpReportSysErrorAsNtStatus(v6, "IPSecCopyKeyModuleBlob", -2147483643);
    if ( !v2 )
    {
      goto LABEL_5;
    }
    goto LABEL_17;
  }
  return v2;
}
