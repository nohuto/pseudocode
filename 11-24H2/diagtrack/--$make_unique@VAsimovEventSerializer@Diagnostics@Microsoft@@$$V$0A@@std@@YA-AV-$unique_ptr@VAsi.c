/*
 * XREFs of ??$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA1B8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F5328 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D45FC (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::AsimovEventSerializer **__fastcall std::make_unique<Microsoft::Diagnostics::AsimovEventSerializer,,0>(
        Microsoft::Diagnostics::AsimovEventSerializer **a1)
{
  Microsoft::Diagnostics::AsimovEventSerializer *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::AsimovEventSerializer *)operator new(0x1C98uLL);
  *a1 = Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer(v3);
  return a1;
}
