/*
 * XREFs of ??1?$_Optional_destruct_base@V?$function@$$A6A_NJ@Z@std@@$0A@@std@@QEAA@XZ @ 0x18005198C
 * Callers:
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800504D0 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??1?$_Optional_construct_base@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@XZ @ 0x1800514EC (--1-$_Optional_construct_base@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@XZ.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800514F8 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180051B4C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1801F6FBC (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1801F8E2C (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$ba_ea_1801F8E2C.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 64) )
  {
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 )
    {
      LOBYTE(a2) = v3 != a1;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
  }
  return result;
}
