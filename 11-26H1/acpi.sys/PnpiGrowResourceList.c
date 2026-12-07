/*
 * XREFs of PnpiGrowResourceList
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     ACPIInternalGrowBuffer
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_dL
 */

__int64 __fastcall PnpiGrowResourceList(const void **a1, int *a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // esi
  unsigned int v7; // ebp
  int v8; // r14d
  __int64 result; // rax
  int v10; // ecx
  PVOID Pool2; // rax
  int v12; // [rsp+20h] [rbp-48h]

  if ( *a1 && (v5 = *a2) != 0 )
  {
    v6 = 8 * v5;
    v7 = 8 * v5 + 64;
    v8 = v5 + 8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(WPP_GLOBAL_Control->AutoLogContext, 4u, a3, 0x20u, v12);
    }
    result = ACPIInternalGrowBuffer(a1, v6, v7);
    v10 = 0;
    if ( (int)result >= 0 )
    {
      v10 = v8;
    }
    *a2 = v10;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dL(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, 0x1Fu, v12);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'RpcA');
    *a1 = Pool2;
    if ( Pool2 )
    {
      *a2 = 8;
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
