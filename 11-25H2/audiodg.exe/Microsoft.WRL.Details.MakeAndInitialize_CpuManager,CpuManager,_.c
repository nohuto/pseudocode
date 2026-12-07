/*
 * XREFs of ??$MakeAndInitialize@VCpuManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCpuManager@@@Z
 * Callers:
 *     ?InitializeCpuManager@@YAJXZ
 * Callees:
 *     ??0CpuManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CpuManager@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CpuManager,CpuManager,>(CpuManager **a1)
{
  CpuManager *v2; // rax
  CpuManager *v4; // rbx
  int v5; // esi

  *a1 = 0LL;
  v2 = (CpuManager *)operator new(568LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v4 = CpuManager::CpuManager(v2);
  v5 = CpuManager::RuntimeClassInitialize(v4);
  if ( v5 >= 0 )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(CpuManager *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(CpuManager *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return 0LL;
  }
  else
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(CpuManager *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return (unsigned int)v5;
  }
}
