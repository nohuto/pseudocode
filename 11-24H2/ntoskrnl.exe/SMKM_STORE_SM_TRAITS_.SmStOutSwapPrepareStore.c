/*
 * XREFs of ?SmStOutSwapPrepareStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callers:
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callees:
 *     ExAllocatePool2
 *     RtlSetAllBits
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStOutSwapPrepareStore(__int64 a1)
{
  char *Pool2; // rax
  signed __int64 v3; // rsi

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 7424), -1LL, 0LL) )
  {
    return 3221226614LL;
  }
  Pool2 = (char *)ExAllocatePool2(
                    POOL_FLAG_NON_PAGED,
                    4 * (((unsigned __int64)*(unsigned int *)(a1 + 7028) + 31) >> 5) + 24,
                    'wSms');
  v3 = (signed __int64)Pool2;
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = 0LL;
    *((_QWORD *)Pool2 + 2) = 0LL;
    *((_DWORD *)Pool2 + 2) = *(_DWORD *)(a1 + 7028);
    *((_QWORD *)Pool2 + 2) = Pool2 + 24;
    RtlSetAllBits((PRTL_BITMAP)(Pool2 + 8));
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 7424), v3, -1LL);
    return 0LL;
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 7424), 0LL);
    return 3221225626LL;
  }
}
