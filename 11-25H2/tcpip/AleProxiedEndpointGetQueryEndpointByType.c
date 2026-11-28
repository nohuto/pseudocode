/*
 * XREFs of AleProxiedEndpointGetQueryEndpointByType @ 0x14012104C
 * Callers:
 *     AleProxiedEndpointMetadataValueGet @ 0x140120FB0 (AleProxiedEndpointMetadataValueGet.c)
 *     AleProxiedEndpointClassifiableFieldGet @ 0x140121000 (AleProxiedEndpointClassifiableFieldGet.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     AleFindOriginalRedirectRecordInList @ 0x140121120 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall AleProxiedEndpointGetQueryEndpointByType(int a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  _QWORD *OriginalRedirectRecordInList; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // r8d

  v3 = 0LL;
  *a3 = 0LL;
  if ( a1 )
  {
    OriginalRedirectRecordInList = *(_QWORD **)(a2 + 448);
    v7 = OriginalRedirectRecordInList[66];
    v8 = OriginalRedirectRecordInList[65];
  }
  else
  {
    OriginalRedirectRecordInList = (_QWORD *)AleFindOriginalRedirectRecordInList(*(_QWORD *)(a2 + 448));
    v7 = OriginalRedirectRecordInList[64];
    v8 = OriginalRedirectRecordInList[63];
  }
  if ( !v7 )
  {
    if ( v8 )
    {
      v7 = KfdAleAcquireEndpointContextFromFlow(v8);
      if ( v7 )
      {
        if ( a1 )
        {
          if ( a1 == 1 )
            OriginalRedirectRecordInList[66] = v7;
        }
        else
        {
          OriginalRedirectRecordInList[64] = v7;
        }
        goto LABEL_4;
      }
      v10 = -1073741275;
    }
    else
    {
      v10 = 259;
    }
    return WfpReportSysErrorAsNtStatus(v8, (int)"AleProxiedEndpointGetQueryEndpointByType", v10);
  }
LABEL_4:
  *a3 = v7;
  return v3;
}
