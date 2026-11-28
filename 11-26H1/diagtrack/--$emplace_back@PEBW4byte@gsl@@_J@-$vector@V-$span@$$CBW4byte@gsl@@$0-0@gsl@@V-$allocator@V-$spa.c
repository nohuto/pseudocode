/*
 * XREFs of ??$emplace_back@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x18026B340
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x18026E354 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x18026B174 (--$_Emplace_reallocate@PEBW4byte@gsl@@_J@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator.c)
 */

char *__fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<enum gsl::byte const *,__int64>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // rdx

  if ( a1[1] == a1[2] )
    return std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
             a1,
             a1[1],
             a2,
             a3);
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (_QWORD *)a1[1],
    *a2,
    *a3);
  v4 = a1[1];
  a1[1] = v4 + 16;
  return (char *)v4;
}
