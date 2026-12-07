/*
 * XREFs of ??1VIDMM_PROCESS_ADAPTER_INFO@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_ALLOCATED_CONTENT@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_FREE_MEMORY@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_PRIORITY@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_FREQUENCY_STATS@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_MIGRATION_STATS@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?TotalDemotedCommitment@VIDMM_PROCESS_BUDGET_STATE@@QEBA_KXZ
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PROCESS_ADAPTER_INFO::~VIDMM_PROCESS_ADAPTER_INFO(
        VIDMM_PROCESS_ADAPTER_INFO *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  void *v6; // rbx
  struct DXGADAPTER *v7; // rbx
  struct DXGPROCESS *v8; // rdi

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    v6 = (void *)(v4 - 8);
    `vector destructor iterator'(
      *((char **)this + 2),
      304LL,
      *(_QWORD *)(v4 - 8),
      (void (__fastcall *)(char *))VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO::~VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO);
    operator delete(v6);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    v7 = *(struct DXGADAPTER **)(*(_QWORD *)this + 24LL);
    v8 = *(struct DXGPROCESS **)(*((_QWORD *)this + 5) + 32LL);
    VIDMM_TELEMETRY_PROCESS_ALLOCATED_CONTENT::LogData((VIDMM_PROCESS_ADAPTER_INFO *)((char *)this + 208), v8, v7, a4);
    VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_FREE_MEMORY::LogData(
      (VIDMM_PROCESS_ADAPTER_INFO *)((char *)this + 480),
      v8,
      v7);
    VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_PRIORITY::LogData(
      (VIDMM_PROCESS_ADAPTER_INFO *)((char *)this + 832),
      v8,
      v7);
    VIDMM_TELEMETRY_PROCESS_FREQUENCY_STATS::LogData((VIDMM_PROCESS_ADAPTER_INFO *)((char *)this + 896), v8, v7);
    VIDMM_TELEMETRY_PROCESS_MIGRATION_STATS::LogData((VIDMM_PROCESS_ADAPTER_INFO *)((char *)this + 920), v8, v7);
  }
}
