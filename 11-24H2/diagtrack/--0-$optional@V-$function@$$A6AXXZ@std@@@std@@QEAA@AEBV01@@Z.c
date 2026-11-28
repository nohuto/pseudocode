/*
 * XREFs of ??0?$optional@V?$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z @ 0x18015CA8C
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180073688 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180191598 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 * Callees:
 *     ??$_Construct_in_place@V?$function@$$A6AXXZ@std@@AEBV12@@std@@YAXAEAV?$function@$$A6AXXZ@0@AEBV10@@Z @ 0x1801E94F0 (--$_Construct_in_place@V-$function@$$A6AXXZ@std@@AEBV12@@std@@YAXAEAV-$function@$$A6AXXZ@0@AEBV1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::optional<std::function<void (void)>>::optional<std::function<void (void)>>(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a1 + 64) = 0;
  if ( *(_BYTE *)(a2 + 64) )
  {
    std::_Construct_in_place<std::function<void (void)>,std::function<void (void)> const &>();
    *(_BYTE *)(a1 + 64) = 1;
  }
  return a1;
}
