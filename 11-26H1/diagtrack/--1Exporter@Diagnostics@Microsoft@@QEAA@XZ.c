/*
 * XREFs of ??1Exporter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F8A5C
 * Callers:
 *     ??1?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180241B64 (--1-$unique_ptr@VExporter@Diagnostics@Microsoft@@U-$default_delete@VExporter@Diagnostics@Microso.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801A8C00 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ?Uninitialize@Exporter@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802F94C8 (-Uninitialize@Exporter@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Exporter::~Exporter(HMODULE *this)
{
  int v2; // eax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v3, (__int64)(this + 4));
  if ( *((_BYTE *)this + 168) )
  {
    v2 = Microsoft::Diagnostics::Exporter::Uninitialize((Microsoft::Diagnostics::Exporter *)this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
        (const char *)(unsigned int)v2);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(this + 14);
  std::wstring::_Tidy_deallocate((__int64)this);
}
