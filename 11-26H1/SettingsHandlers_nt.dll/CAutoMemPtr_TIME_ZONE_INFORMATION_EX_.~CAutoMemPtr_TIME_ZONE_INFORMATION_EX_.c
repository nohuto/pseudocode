/*
 * XREFs of ??1?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@QEAA@XZ
 * Callers:
 *     ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAXXZ
 *     _CTimeZoneLogicSingleton::_InsertTimeZone_::_1_::dtor$1
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CAutoMemPtr<TIME_ZONE_INFORMATION_EX>::~CAutoMemPtr<TIME_ZONE_INFORMATION_EX>(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  operator delete(v1);
}
