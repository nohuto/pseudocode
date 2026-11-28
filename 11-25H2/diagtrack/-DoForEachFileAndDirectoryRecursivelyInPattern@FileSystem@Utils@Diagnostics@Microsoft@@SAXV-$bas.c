/*
 * XREFs of ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180191438
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180066A50 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801EEC74 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032D250 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180330ED0 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180332BC0 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKKAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@6@@Z @ 0x18033CB68 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@2.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180343460 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x180072F18 (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180073688 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ??1?$_Optional_destruct_base@V?$function@$$A6A_NJ@Z@std@@$0A@@std@@QEAA@XZ @ 0x180142768 (--1-$_Optional_destruct_base@V-$function@$$A6A_NJ@Z@std@@$0A@@std@@QEAA@XZ.c)
 *     ??0?$optional@V?$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z @ 0x18015BE4C (--0-$optional@V-$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@V?$function@$$A6AXXZ@std@@@std@@V?$function@$$A6AXXZ@2@@std@@QEAA@XZ @ 0x180191594 (--1-$_Non_trivial_move@U-$_Optional_construct_base@V-$function@$$A6AXXZ@std@@@std@@V-$function@$.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAAA8 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r13
  unsigned __int64 v11; // rdx
  __int64 v12; // r9
  unsigned __int16 v13; // cx
  int *i; // r8
  __int64 v15; // rdx
  unsigned int v17[4]; // [rsp+40h] [rbp-C0h]
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  __int128 v22; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[72]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v24[72]; // [rsp+D8h] [rbp-28h] BYREF
  int v25; // [rsp+120h] [rbp+20h] BYREF
  __int16 v26; // [rsp+124h] [rbp+24h]
  char v27; // [rsp+126h] [rbp+26h] BYREF

  v20 = a5;
  v21 = a6;
  *(_QWORD *)&v18 = v23;
  v10 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>((__int64)v23, a6);
  *(_QWORD *)&v19 = v24;
  v12 = std::optional<std::function<void (void)>>::optional<std::function<void (void)>>((__int64)v24, a5);
  v13 = 0;
  v25 = 0x10000;
  v26 = 2;
  v17[0] = 0;
  for ( i = &v25; ; v13 = *(_WORD *)i )
  {
    if ( v13 >= 3uLL )
    {
      std::bitset<11>::_Xran(v13, v11, i);
      JUMPOUT(0x18019158ELL);
    }
    v11 = (unsigned __int64)v13 >> 5;
    v17[v11] |= 1 << (v13 & 0x1F);
    i = (int *)((char *)i + 2);
    if ( i == (int *)&v27 )
      break;
  }
  v19 = *a3;
  v18 = *a2;
  v22 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(&v22, 0, &v18, &v19, v17[0], a4, v12, v10);
  std::_Non_trivial_move<std::_Optional_construct_base<std::function<void (void)>>,std::function<void (void)>>::~_Non_trivial_move<std::_Optional_construct_base<std::function<void (void)>>,std::function<void (void)>>(a5);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(
           a6,
           v15);
}
