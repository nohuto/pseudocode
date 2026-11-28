/*
 * XREFs of ??$construct@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@PEBW4byte@2@_J@?$_Default_allocator_traits@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@SAXAEAV?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@1@QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAPEBW4byte@4@$$QEA_J@Z @ 0x180222350
 * Callers:
 *     ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x180222024 (--$_Emplace_reallocate@PEBW4byte@gsl@@_J@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Default_allocator_traits<std::allocator<gsl::span<enum gsl::byte const,-1>>>::construct<gsl::span<enum gsl::byte const,-1>,enum gsl::byte const *,__int64>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  return gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
           a2,
           *a3,
           *a4);
}
