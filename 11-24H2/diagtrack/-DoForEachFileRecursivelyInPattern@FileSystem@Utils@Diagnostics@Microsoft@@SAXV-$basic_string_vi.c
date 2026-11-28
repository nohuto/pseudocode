/*
 * XREFs of ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180193D08
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D378C (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x180072F18 (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180073688 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAC08 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v9; // rdx
  __int64 v10; // r9
  unsigned __int16 v11; // cx
  unsigned int *i; // r8
  __int64 v13; // rdx
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v20[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v21[72]; // [rsp+D0h] [rbp-38h] BYREF

  *(_QWORD *)&v17 = v21;
  v10 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>((__int64)v21, a5);
  *(_QWORD *)&v18 = v20;
  v11 = 0;
  v20[64] = 0;
  v15 = 0x20000;
  v16 = 0;
  for ( i = (unsigned int *)&v15; ; v11 = *(_WORD *)i )
  {
    if ( v11 >= 3uLL )
    {
      std::bitset<11>::_Xran(v11, v9, i);
      JUMPOUT(0x180193E1BLL);
    }
    v9 = (unsigned __int64)v11 >> 5;
    *(&v16 + v9) |= 1 << (v11 & 0x1F);
    i = (unsigned int *)((char *)i + 2);
    if ( i == &v16 )
      break;
  }
  v18 = *a3;
  v17 = *a2;
  v19 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
    &v19,
    0,
    &v17,
    &v18,
    v16,
    a4,
    (__int64)v20,
    v10);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(
           a5,
           v13);
}
