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

PHYSICAL_ADDRESS *__fastcall HalpGetAdapter(PDEVICE_DESCRIPTION a1, struct _DEVICE_OBJECT *a2, int *a3)
{
  PHYSICAL_ADDRESS *v3; // rbx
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
  if ( a1->Version > 2 )
  {
    if ( a1->Version == 3 )
    {
      return HalGetAdapterV3((__int64)a1, (struct _NAMED_PIPE_CREATE_PARAMETERS *)a2, v7, a3);
    }
  }
  else
  {
    if ( !v7 )
    {
      return (PHYSICAL_ADDRESS *)HalGetAdapterV2((__int64)a1, a2, a3);
    }
    if ( a1->Master )
    {
      return HalGetAdapterV3((__int64)a1, (struct _NAMED_PIPE_CREATE_PARAMETERS *)a2, v7, a3);
    }
  }
  return v3;
}
