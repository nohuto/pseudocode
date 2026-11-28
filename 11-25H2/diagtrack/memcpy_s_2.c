/*
 * XREFs of memcpy_s_2 @ 0x1801426CC
 * Callers:
 *     ??$ToByteArray@D@String@Utils@Diagnostics@Microsoft@@SAJDAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180293F28 (--$ToByteArray@D@String@Utils@Diagnostics@Microsoft@@SAJDAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180293FF0 (--$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802940BC (--$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@M@String@Utils@Diagnostics@Microsoft@@SAJMAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180294184 (--$ToByteArray@M@String@Utils@Diagnostics@Microsoft@@SAJMAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180294250 (--$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToByteArray@U_GUID@@@String@Utils@Diagnostics@Microsoft@@SAJU_GUID@@AEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18029431C (--$ToByteArray@U_GUID@@@String@Utils@Diagnostics@Microsoft@@SAJU_GUID@@AEAV-$vector@EV-$allocato.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802949D4 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18019B272 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_2(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v7; // rax
  errno_t v8; // ebx

  if ( !SourceSize )
    return 0;
  if ( !Destination )
    goto LABEL_5;
  if ( !Source || DestinationSize < SourceSize )
  {
    memset_0(Destination, 0, DestinationSize);
    if ( Source )
    {
      if ( DestinationSize >= SourceSize )
        return 22;
      v7 = (errno_t *)_o__errno(Destination, DestinationSize, Source);
      v8 = 34;
LABEL_6:
      *v7 = v8;
      invalid_parameter_noinfo();
      return v8;
    }
LABEL_5:
    v7 = (errno_t *)_o__errno(Destination, DestinationSize, Source);
    v8 = 22;
    goto LABEL_6;
  }
  memcpy_0(Destination, Source, SourceSize);
  return 0;
}
