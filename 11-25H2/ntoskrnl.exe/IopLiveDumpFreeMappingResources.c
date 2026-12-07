/*
 * XREFs of IopLiveDumpFreeMappingResources
 * Callers:
 *     IopLiveDumpAllocateMappingResources
 *     IopLiveDumpReleaseResources
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMdl
 *     MmReleaseDumpHibernateResources
 */

void __fastcall IopLiveDumpFreeMappingResources(__int64 a1)
{
  unsigned int i; // edi
  unsigned __int64 *v3; // rsi
  struct _MDL *v4; // rcx

  if ( *(_QWORD *)(a1 + 896) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 888); ++i )
    {
      v3 = (unsigned __int64 *)(*(_QWORD *)(a1 + 896) + 16LL * i);
      if ( *v3 )
      {
        MmReleaseDumpHibernateResources(*v3, 0x10000uLL);
      }
      v4 = (struct _MDL *)v3[1];
      if ( v4 )
      {
        IoFreeMdl(v4);
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 896), 'pmdL');
    *(_QWORD *)(a1 + 896) = 0LL;
    *(_DWORD *)(a1 + 888) = 0;
  }
}
