/*
 * XREFs of HalpGetAdapter
 * Callers:
 *     HalGetAdapter
 *     HaliGetDmaAdapter
 * Callees:
 *     ext_ms_win_ntos_tm_l1_1_0_TmIsKTMCommitCoordinator
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpAreDriversDmarCompatible
 */

PHYSICAL_ADDRESS *__fastcall HalpGetAdapter(__int64 a1, struct _DEVICE_OBJECT *a2, int *a3)
{
  __int64 v3; // rbx
  ULONG v7; // edi

  v3 = 0LL;
  *a3 = 0;
  v7 = 0;
  if ( a2 )
  {
    if ( HalpAreDriversDmarCompatible(a2) )
    {
      v7 = 3;
    }
    else if ( ext_ms_win_ntos_tm_l1_1_0_TmIsKTMCommitCoordinator() )
    {
      v7 = 2;
    }
  }
  if ( *(_DWORD *)a1 > 2u )
  {
    if ( *(_DWORD *)a1 == 3 )
    {
      return HalGetAdapterV3(a1, (struct _NAMED_PIPE_CREATE_PARAMETERS *)a2, v7, a3);
    }
  }
  else
  {
    if ( !v7 )
    {
      return (PHYSICAL_ADDRESS *)HalGetAdapterV2(a1, a2, a3);
    }
    if ( *(_BYTE *)(a1 + 4) )
    {
      return HalGetAdapterV3(a1, (struct _NAMED_PIPE_CREATE_PARAMETERS *)a2, v7, a3);
    }
  }
  return (PHYSICAL_ADDRESS *)v3;
}
