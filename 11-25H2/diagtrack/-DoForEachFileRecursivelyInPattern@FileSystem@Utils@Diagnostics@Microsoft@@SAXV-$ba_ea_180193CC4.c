/*
 * XREFs of ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180193CC4
 * Callers:
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1801170F0 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_zstring_view@_W@wil@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180260B4C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x180072F18 (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180073688 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAAA8 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int16 v10; // cx
  unsigned int *i; // r8
  __int64 v12; // rdx
  int v14; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v19[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[72]; // [rsp+D0h] [rbp-38h] BYREF

  *(_QWORD *)&v16 = v20;
  v9 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>((__int64)v20, a4);
  *(_QWORD *)&v17 = v19;
  v10 = 0;
  v19[64] = 0;
  v14 = 0x20000;
  v15 = 0;
  for ( i = (unsigned int *)&v14; ; v10 = *(_WORD *)i )
  {
    if ( v10 >= 3uLL )
    {
      std::bitset<11>::_Xran(v10, v8, i);
      JUMPOUT(0x180193DCCLL);
    }
    v8 = (unsigned __int64)v10 >> 5;
    *(&v15 + v8) |= 1 << (v10 & 0x1F);
    i = (unsigned int *)((char *)i + 2);
    if ( i == &v15 )
      break;
  }
  v17 = *a2;
  v16 = v17;
  v18 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
    &v18,
    0,
    &v16,
    &v17,
    v15,
    a3,
    (__int64)v19,
    v9);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(
           a4,
           v12);
}
