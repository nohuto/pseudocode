/*
 * XREFs of ??1Exporter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D97B4
 * Callers:
 *     ??1?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBEC0 (--1-$unique_ptr@VExporter@Diagnostics@Microsoft@@U-$default_delete@VExporter@Diagnostics@Microso.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801902E4 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::Exporter::~Exporter(Microsoft::Diagnostics::Exporter *this)
{
  std::_Mutex_base *v2; // rsi
  __int64 (*v3)(void); // rax
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::Exporter *)((char *)this + 32);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (Microsoft::Diagnostics::Exporter *)((char *)this + 32));
  if ( !*((_BYTE *)this + 120) )
    goto LABEL_10;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, v2);
  v3 = (__int64 (*)(void))*((_QWORD *)this + 11);
  if ( !v3 )
  {
    v4 = -2147024769;
    v5 = 2147942527LL;
    v6 = 148LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
      (const char *)v5);
    goto LABEL_8;
  }
  v7 = v3();
  v4 = v7;
  if ( v7 < 0 )
  {
    v5 = (unsigned int)v7;
    v6 = 150LL;
    goto LABEL_4;
  }
  v4 = 0;
LABEL_8:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
      (const char *)(unsigned int)v4);
LABEL_10:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)this + 8);
  _Mtx_destroy_in_situ(v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
