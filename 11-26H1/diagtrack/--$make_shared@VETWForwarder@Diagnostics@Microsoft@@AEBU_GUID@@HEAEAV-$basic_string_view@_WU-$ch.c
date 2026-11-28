/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1802A5280
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1802A6644 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A9880 (--0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104A84 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
        _QWORD *a1,
        unsigned __int8 *a2,
        int *a3,
        char *a4,
        __int128 *a5)
{
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v11; // [rsp+70h] [rbp+8h]

  v11 = operator new(0xA0uLL);
  *(_OWORD *)v11 = 0LL;
  v11[2] = 1;
  v11[3] = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v10 = *a5;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder((__int64)(v11 + 4), a2, *a3, *a4, (const void **)&v10, 0);
  *a1 = v11 + 4;
  a1[1] = v11;
  return a1;
}
