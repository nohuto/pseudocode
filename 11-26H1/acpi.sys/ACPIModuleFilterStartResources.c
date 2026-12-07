/*
 * XREFs of ACPIModuleFilterStartResources
 * Callers:
 *     ACPIBusIrpStartDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIModuleFilterStartResources(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // r9d
  __int64 v5; // rcx
  unsigned int v6; // r10d
  __int64 j; // rdx

  for ( i = 0; i < 2; ++i )
  {
    while ( !i )
    {
      if ( a2 )
      {
        v5 = a2 + 4;
        goto LABEL_8;
      }
      i = 1;
    }
    if ( !a3 )
    {
      return 0LL;
    }
    v5 = a3 + 4;
LABEL_8:
    if ( !v5 )
    {
      break;
    }
    v6 = *(_DWORD *)(v5 + 12);
    for ( j = 0LL; (unsigned int)j < v6; j = (unsigned int)(j + 1) )
    {
      if ( ((*(_BYTE *)(v5 + 20 * j + 16) - 3) & 0xFB) == 0 )
      {
        *(_WORD *)(v5 + 20 * j + 18) &= ~0x100u;
      }
    }
  }
  return 0LL;
}
