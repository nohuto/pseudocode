/*
 * XREFs of PnpiGrowResourceDescriptor
 * Callers:
 *     PnpiUpdateResourceList
 * Callees:
 *     ACPIInternalGrowBuffer
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall PnpiGrowResourceDescriptor(const void **a1, __int64 a2, __int64 a3)
{
  _WORD *Pool2; // rax
  int v6; // edi
  int v7; // [rsp+20h] [rbp-28h]

  if ( *a1 )
  {
    v6 = 32 * *((_DWORD *)*a1 + 1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(WPP_GLOBAL_Control->AutoLogContext, 4u, a3, 0x1Eu, v7);
    }
    return ACPIInternalGrowBuffer(a1, v6 | 8u, v6 + 264);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(WPP_GLOBAL_Control->AutoLogContext, 2u, a3, 0x1Du, v7);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x108uLL, 'RpcA');
    *a1 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1;
      *((_WORD *)*a1 + 1) = 1;
      *((_DWORD *)*a1 + 1) = 0;
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
}
