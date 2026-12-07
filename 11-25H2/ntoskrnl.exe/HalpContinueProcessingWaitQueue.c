/*
 * XREFs of HalpContinueProcessingWaitQueue
 * Callers:
 *     HalPutScatterGatherListV3
 *     IoFreeAdapterChannelV3
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaGetNextWcb
 *     IoFreeAdapterChannelV3Internal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpContinueProcessingWaitQueue(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  unsigned int v3; // esi
  int v4; // edx
  _QWORD *NextWcb; // rcx
  char v7; // bp
  int v8; // eax
  char v9; // r14
  int v10; // [rsp+48h] [rbp+10h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  v3 = 0;
  NextWcb = HalpDmaGetNextWcb(a1);
  if ( NextWcb )
  {
    while ( 1 )
    {
      *(_QWORD *)(a1 + 352) = NextWcb;
      v7 = 0;
      *(_DWORD *)(a1 + 248) = *((_DWORD *)NextWcb + 10);
      v8 = *((_DWORD *)NextWcb + 4);
      *(_DWORD *)(a1 + 624) = 0;
      *(_DWORD *)(a1 + 388) = v8;
      if ( CurrentIrql < 2u )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v4) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
        }
        v7 = 1;
      }
      v10 = 1;
      v9 = HalpAllocateDmaResourcesInternal(a1, 0LL, &v10);
      if ( !v9 || v10 == 1 )
      {
        goto LABEL_13;
      }
      if ( v10 == 2 )
      {
        goto LABEL_12;
      }
      if ( v10 == 3 )
      {
        break;
      }
LABEL_13:
      if ( v7 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      if ( v9 )
      {
        ++v3;
        NextWcb = HalpDmaGetNextWcb(a1);
        if ( NextWcb )
        {
          continue;
        }
      }
      return v3;
    }
    *(_DWORD *)(a1 + 248) = 0;
LABEL_12:
    IoFreeAdapterChannelV3Internal(a1);
    goto LABEL_13;
  }
  return v3;
}
