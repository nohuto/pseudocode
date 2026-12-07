/*
 * XREFs of ?UpdateLiveMigrationAllocIndex@DXGK_VIRTUAL_GPU_GPUP@@QEAAXXZ
 * Callers:
 *     ?LiveMigrationTransferDirtyContent@DXGK_VIRTUAL_GPU_GPUP@@UEAAJIW4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGK_VIRTUAL_GPU_GPUP::UpdateLiveMigrationAllocIndex(DXGK_VIRTUAL_GPU_GPUP *this)
{
  __int64 i; // rax
  __int64 v3; // rcx
  ULONG *v4; // rdi

  for ( i = *((unsigned int *)this + 82); (unsigned int)i < *((_DWORD *)this + 42); *((_DWORD *)this + 82) = i )
  {
    v3 = *((_QWORD *)this + 23) + 32LL + 112 * i;
    v4 = (ULONG *)(v3 + 76);
    if ( *(_DWORD *)(v3 + 72) && RtlNumberOfSetBitsInRange((PRTL_BITMAP)v3, *v4, *(_DWORD *)v3 - *v4) )
    {
      break;
    }
    *v4 = 0;
    i = (unsigned int)(*((_DWORD *)this + 82) + 1);
  }
}
