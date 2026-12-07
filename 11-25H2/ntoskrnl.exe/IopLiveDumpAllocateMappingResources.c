/*
 * XREFs of IopLiveDumpAllocateMappingResources
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     ExAllocatePool2
 *     IoAllocateMdl
 *     IopLiveDumpFreeMappingResources
 *     MmAllocateDumpHibernateResources
 */

__int64 __fastcall IopLiveDumpAllocateMappingResources(__int64 a1)
{
  unsigned int v1; // ebp
  PVOID Pool2; // rax
  unsigned int v4; // ebx
  unsigned int i; // esi
  _QWORD *v7; // r14
  void *DumpHibernateResources; // rax
  PMDL Mdl; // rax

  v1 = KeNumberProcessors_0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (unsigned int)KeNumberProcessors_0, 'pmdL');
  v4 = 0;
  *(_QWORD *)(a1 + 896) = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(a1 + 888) = v1;
    for ( i = 0; i < v1; ++i )
    {
      v7 = (_QWORD *)(*(_QWORD *)(a1 + 896) + 16LL * i);
      DumpHibernateResources = (void *)MmAllocateDumpHibernateResources(0x10000uLL);
      *v7 = DumpHibernateResources;
      if ( !DumpHibernateResources )
      {
        goto LABEL_3;
      }
      Mdl = IoAllocateMdl(DumpHibernateResources, 0x10000u, 0, 0, 0LL);
      v7[1] = Mdl;
      if ( !Mdl )
      {
        goto LABEL_3;
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 888) = 0;
LABEL_3:
    v4 = -1073741670;
    IopLiveDumpFreeMappingResources(a1);
  }
  return v4;
}
