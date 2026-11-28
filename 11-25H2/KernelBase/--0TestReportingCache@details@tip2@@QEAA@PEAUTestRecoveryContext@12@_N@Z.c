/*
 * XREFs of ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1800734AC
 * Callers:
 *     TipInitializeGlobals @ 0x1800731BC (TipInitializeGlobals.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829DC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

tip2::details::TestReportingCache *__fastcall tip2::details::TestReportingCache::TestReportingCache(
        tip2::details::TestReportingCache *this,
        struct tip2::details::TestRecoveryContext *a2)
{
  char *v2; // rdi
  _QWORD *FastFailOnErr; // rax

  v2 = (char *)this + 16;
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(0x20uLL, (unsigned __int64)a2);
  *FastFailOnErr = FastFailOnErr;
  FastFailOnErr[1] = FastFailOnErr;
  *((_QWORD *)this + 8) = FastFailOnErr;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_WORD *)this + 48) = 0;
  memset_0((char *)this + 100, 0, 0x176uLL);
  *((_WORD *)this + 237) = 0;
  *(_OWORD *)((char *)this + 476) = 0LL;
  *((_DWORD *)this + 123) = 0;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  if ( a2 )
    *(_QWORD *)a2 = v2;
  return this;
}
