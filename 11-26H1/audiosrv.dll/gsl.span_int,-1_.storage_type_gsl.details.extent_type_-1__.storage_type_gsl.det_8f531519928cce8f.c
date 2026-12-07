/*
 * XREFs of ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@H$0?0@gsl@@QEAA@PEAH_K@Z
 * Callers:
 *     ??0CEndpointCharacteristics@@QEAA@XZ
 *     ??0EffectPack@@QEAA@PEBU_tlgProvider_t@@PEAVCEndpointCharacteristics@@AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 */

gsl::details *__fastcall gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        gsl::details *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *(_QWORD *)a1 = 5LL;
  *((_QWORD *)a1 + 1) = a2;
  if ( !a2 )
  {
    gsl::details::terminate(a1, 0LL, a3, a4);
    JUMPOUT(0x1800505D2LL);
  }
  return a1;
}
