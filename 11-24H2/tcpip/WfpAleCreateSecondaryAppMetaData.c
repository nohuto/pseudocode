/*
 * XREFs of WfpAleCreateSecondaryAppMetaData @ 0x14012A204
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleProcessSocketOption @ 0x14011DA38 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall WfpAleCreateSecondaryAppMetaData(void *Src, size_t Size, _QWORD *a3)
{
  __int64 v5; // rdi
  void *Pool2; // rax
  __int64 v8; // rcx

  v5 = 0LL;
  Pool2 = (void *)ExAllocatePool2(65LL, Size, 1834183745LL);
  *a3 = Pool2;
  if ( !Pool2 )
    return WfpReportSysErrorAsNtStatus(v8, (int)"ExAllocatePoolWithQuotaTag", -1073741801);
  memmove(Pool2, Src, Size);
  return v5;
}
