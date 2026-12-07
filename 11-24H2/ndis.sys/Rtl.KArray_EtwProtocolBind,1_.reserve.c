/*
 * XREFs of ?reserve@?$KArray@UEtwProtocolBind@@$00@Rtl@@QEAA_N_K@Z
 * Callers:
 *     ?resize@?$KArray@UEtwProtocolBind@@$00@Rtl@@QEAA_N_K@Z
 *     ndisEtwCaptureMiniportFilterList
 *     ndisEtwCaptureMiniportProtocolList
 * Callees:
 *     memmove
 */

char __fastcall Rtl::KArray<EtwProtocolBind,1>::reserve(unsigned int *a1, unsigned __int64 a2)
{
  unsigned int v2; // edi
  PVOID PoolWithTag; // rax
  PVOID v6; // rsi
  void *v7; // rcx

  v2 = a2;
  if ( *a1 >= a2 )
  {
    return 1;
  }
  if ( a2 < 0xFFFFFFFF && is_mul_ok(0x2CuLL, a2) )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 44 * a2, 'rrAK');
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, *((const void **)a1 + 1), 44LL * a1[1]);
      v7 = (void *)*((_QWORD *)a1 + 1);
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 'rrAK');
      }
      *a1 = v2;
      *((_QWORD *)a1 + 1) = v6;
      return 1;
    }
  }
  return 0;
}
