/*
 * XREFs of ??$_Construct_in_place@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@YAXAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@0@@Z @ 0x18025812C
 * Callers:
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1802583AC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_QWORD *__fastcall std::_Construct_in_place<gsl::span<enum gsl::byte const,-1>,std::vector<enum gsl::byte> &>(
        _QWORD *a1,
        __int64 *a2)
{
  return gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(a1, a2);
}
