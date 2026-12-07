/*
 * XREFs of EtwpCleanupSiloState
 * Callers:
 *     EtwCleanupSiloState
 *     EtwpPreInitializeSiloState
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExFreeCacheAwareRundownProtection
 *     ExFreePoolWithTag
 */

void __fastcall EtwpCleanupSiloState(PVOID P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 i; // rdi
  _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx

  if ( P )
  {
    v2 = (void *)*((_QWORD *)P + 561);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'awtE');
    }
    v3 = (void *)*((_QWORD *)P + 548);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'PwtE');
    }
    v4 = (void *)*((_QWORD *)P + 552);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'awtE');
    }
    if ( *((_QWORD *)P + 88) )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 4); i = (unsigned int)(i + 1) )
      {
        v6 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*((_QWORD *)P + 88) + 8 * i);
        if ( v6 )
        {
          ExFreeCacheAwareRundownProtection(v6);
        }
      }
      ExFreePoolWithTag(*((PVOID *)P + 88), 'awtE');
    }
    ExFreePoolWithTag(P, 'awtE');
  }
}
