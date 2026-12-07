/*
 * XREFs of WfpAleAcquireFqbnFromToken
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     memset
 *     PplFreeToLookasideList
 *     WfpAleFree
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  void *v6; // rbx
  __int64 v7; // rcx
  int SecurityAttributesToken; // r8d
  _QWORD *v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  int v12; // r8d
  __int64 v13; // [rsp+20h] [rbp-10h]
  __int64 v14; // [rsp+20h] [rbp-10h]
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+30h] BYREF
  void *v16; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v16 = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, (__int64)&AleFqbnAttributeName) )
  {
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)fqbnAttributesLookasideList, &v16);
  if ( !v3 )
  {
    v6 = v16;
    memset(v16, 0, 0x400uLL);
    LODWORD(v13) = 1024;
    SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                a1,
                                (__int64)&AleFqbnAttributeName,
                                1LL,
                                (__int64)v6,
                                v13,
                                (__int64)&NumberOfBytes);
    if ( SecurityAttributesToken >= 0 )
    {
      v9 = v16;
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_6;
    }
    if ( SecurityAttributesToken != -1073741789 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      v10 = WfpReportSysErrorAsNtStatus(v7, "SeQuerySecurityAttributesToken", SecurityAttributesToken);
      v9 = v16;
      goto LABEL_17;
    }
    PplFreeToLookasideList((__int64)fqbnAttributesLookasideList, v6);
    v3 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 'qFlA', &v16);
    if ( !v3 )
    {
      v9 = v16;
      LODWORD(v14) = NumberOfBytes;
      v11 = SeQuerySecurityAttributesToken(
              a1,
              (__int64)&AleFqbnAttributeName,
              1LL,
              (__int64)v16,
              v14,
              (__int64)&NumberOfBytes);
      if ( v11 )
      {
        v12 = v11;
        goto LABEL_14;
      }
LABEL_6:
      if ( *((_DWORD *)v9 + 1) )
      {
        if ( *(_WORD *)(v9[1] + 16LL) == 4 )
        {
          *(_QWORD *)(a2 + 144) = v9;
          goto LABEL_18;
        }
        v10 = WfpReportSysErrorAsNtStatus(v7, "WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_17:
        v3 = v10;
LABEL_18:
        if ( !v3 )
        {
          return v3;
        }
        goto LABEL_21;
      }
      v9 = v16;
      WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, (__int64)fqbnAttributesLookasideList, v16);
      *(_QWORD *)(a2 + 144) = 0LL;
      v12 = -1073739509;
LABEL_14:
      v10 = WfpReportSysErrorAsNtStatus(v7, "SeQuerySecurityAttributesToken", v12);
      goto LABEL_17;
    }
  }
  v9 = v16;
LABEL_21:
  if ( v9 )
  {
    WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, (__int64)fqbnAttributesLookasideList, v16);
  }
  return v3;
}
