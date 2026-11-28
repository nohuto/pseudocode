/*
 * XREFs of WfpAleAcquireFqbnFromToken @ 0x140261388
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400CA108 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpAleFree @ 0x1400C95E8 (WfpAleFree.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  void *v6; // rbx
  __int64 v7; // rcx
  int v8; // r8d
  _QWORD *v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  int v12; // r8d
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF
  void *v14; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0LL;
  v13 = 0;
  v14 = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, &AleFqbnAttributeName) )
    return v3;
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)fqbnAttributesLookasideList, &v14);
  if ( !v3 )
  {
    v6 = v14;
    memset(v14, 0, 0x400uLL);
    v8 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v6, 1024, &v13);
    if ( v8 >= 0 )
    {
      v9 = v14;
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_6;
    }
    if ( v8 != -1073741789 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      v10 = WfpReportSysErrorAsNtStatus(v7, (int)"SeQuerySecurityAttributesToken", v8);
      v9 = v14;
      goto LABEL_17;
    }
    PplFreeToLookasideList((__int64)fqbnAttributesLookasideList, v6);
    v3 = WfpPoolAllocNonPaged(v13, 0x71466C41u, (__int64 *)&v14);
    if ( !v3 )
    {
      v9 = v14;
      v11 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v14, v13, &v13);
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
        v10 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_17:
        v3 = v10;
LABEL_18:
        if ( !v3 )
          return v3;
        goto LABEL_21;
      }
      v9 = v14;
      WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, (__int64)fqbnAttributesLookasideList, v14);
      *(_QWORD *)(a2 + 144) = 0LL;
      v12 = -1073739509;
LABEL_14:
      v10 = WfpReportSysErrorAsNtStatus(v7, (int)"SeQuerySecurityAttributesToken", v12);
      goto LABEL_17;
    }
  }
  v9 = v14;
LABEL_21:
  if ( v9 )
    WfpAleFree((*(_DWORD *)(a2 + 28) >> 1) & 1, (__int64)fqbnAttributesLookasideList, v14);
  return v3;
}
