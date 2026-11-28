/*
 * XREFs of ??$construct@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@SAXAEAV?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@1@QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x180259A64
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x180259938 (--$_Emplace_reallocate@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@-$vector@V.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Default_allocator_traits<std::allocator<gsl::span<enum gsl::byte const,-1>>>::construct<gsl::span<enum gsl::byte const,-1>,std::vector<enum gsl::byte> &>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  return gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(a2, a3);
}
