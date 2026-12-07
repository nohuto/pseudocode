/*
 * XREFs of EtwpCovSampEnumerateProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpCovSampImageNotify
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     FsRtlReleaseFileNameInformation
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmEnumerateAddressSpaceAndReferenceImages
 */

__int64 __fastcall EtwpCovSampEnumerateProcess(ULONG_PTR BugCheckParameter1)
{
  int v1; // r14d
  void *v2; // rdi
  _QWORD *v5; // rax
  unsigned __int64 *v6; // rsi
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  unsigned __int64 v9; // r10
  _QWORD v10[7]; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v11; // [rsp+68h] [rbp-11h]
  UNICODE_STRING FullImageName; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v13[3]; // [rsp+80h] [rbp+7h] BYREF

  v1 = 0;
  memset(v10, 0, sizeof(v10));
  v2 = 0LL;
  memset(v13, 0, sizeof(v13));
  v11 = 0LL;
  FullImageName = 0LL;
  if ( (PEPROCESS)BugCheckParameter1 == PsInitialSystemProcess )
  {
    return 0LL;
  }
  if ( (_KPROCESS *)BugCheckParameter1 == KeGetCurrentThread()->ApcState.Process )
  {
    goto LABEL_3;
  }
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488)) )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v13);
    v1 = 1;
LABEL_3:
    v5 = (_QWORD *)MmEnumerateAddressSpaceAndReferenceImages((PRKPROCESS)BugCheckParameter1, 1);
    v2 = v5;
    if ( v5 )
    {
      LODWORD(v10[2]) |= 0x400u;
      v6 = v5;
      v10[1] = 56LL;
      v7 = *v5;
      if ( *v5 )
      {
        v8 = v10[0];
        do
        {
          if ( (v7 & 3) == 0 )
          {
            v9 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
            *v6 = v9;
            v11 = v9;
            v10[3] = v6[1] & 0xFFFFFFFFFFFF0000uLL;
            v10[5] = v6[3];
            if ( FltMgrCallbacks && (int)guard_dispatch_icall_no_overrides(v9, 1024LL, &FullImageName, v10) >= 0 )
            {
              EtwpCovSampImageNotify(&FullImageName, *(HANDLE *)(BugCheckParameter1 + 464), (char *)&v10[2]);
            }
            v8 = v10[0];
          }
          if ( v8 )
          {
            FsRtlReleaseFileNameInformation(v8);
            v8 = 0LL;
            v10[0] = 0LL;
          }
          v6 += 6;
          v7 = *v6;
        }
        while ( *v6 );
      }
    }
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  if ( v1 )
  {
    KiUnstackDetachProcess((__int64)v13, 0);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
  }
  return 0LL;
}
