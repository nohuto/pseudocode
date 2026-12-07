/*
 * XREFs of KiFlushAddressSpaceTb
 * Callers:
 *     KeFlushEntireTb
 *     KeFlushProcessTb
 *     MiFlushEntireTbDueToAttributeChange
 *     MiManageUltraSpacePageTable
 * Callees:
 *     HvlpFastFlushAddressSpaceTb
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpUseExtendedProcessorSetHypercalls
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxSetTimeStampBusy
 */

__int64 __fastcall KiFlushAddressSpaceTb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r10
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di
  __int64 v8; // rdx

  v5 = a1;
  if ( a1 )
  {
    if ( a2 )
    {
      goto LABEL_3;
    }
LABEL_4:
    if ( (HvlEnlightenments & 0x80u) == 0 )
    {
      return HvlpSlowFlushAddressSpaceTb(v5, a2, a3);
    }
    else
    {
      return HvlpFastFlushAddressSpaceTb(v5, a2, a3);
    }
  }
  if ( !a2 )
  {
    if ( a4 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xCuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
      }
      if ( KxSetTimeStampBusy(&KiTbFlushTimeStamp) )
      {
        if ( (HvlEnlightenments & 0x80u) == 0 )
        {
          HvlpSlowFlushAddressSpaceTb(0LL, 0LL, a3);
        }
        else
        {
          HvlpFastFlushAddressSpaceTb(0LL, 0LL, a3);
        }
        _InterlockedIncrement(&KiTbFlushTimeStamp);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v8) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
      return result;
    }
    goto LABEL_4;
  }
LABEL_3:
  if ( !HvlpUseExtendedProcessorSetHypercalls() )
  {
    goto LABEL_4;
  }
  if ( ((HvlpFlags >> 8) & 0xF) + 5 > 0xE || (HvlEnlightenments & 0x80u) == 0 )
  {
    return HvlpSlowFlushAddressSpaceTbEx(v5, a2, a3);
  }
  else
  {
    return HvlpFastFlushAddressSpaceTbEx(v5, a2, a3);
  }
}
