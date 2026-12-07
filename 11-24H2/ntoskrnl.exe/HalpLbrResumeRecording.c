/*
 * XREFs of HalpLbrResumeRecording
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall HalpLbrResumeRecording(char a1)
{
  unsigned __int64 result; // rax
  unsigned __int8 CurrentIrql; // bl
  unsigned int v3; // ecx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10
  unsigned int v6; // ecx
  unsigned int v7; // rdx^4
  unsigned __int64 v8; // rax

  result = (unsigned int)HalpLbrIsInUse;
  if ( !HalpLbrIsInUse )
  {
    return result;
  }
  if ( a1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    if ( HalpLbrType == 1 || HalpLbrType == 2 )
    {
      v5 = __readmsr(0x1D9u);
      if ( HalpLbrType == 1 )
      {
        __writemsr(0x1C8u, (unsigned int)HalpLbrSelectFlags);
        __writemsr(0x1C9u, (unsigned int)(HalpLbrStackSize - 1));
        v5 |= 1uLL;
      }
      __writemsr(0x1D9u, v5 | 0x800);
      if ( HalpLbrType != 2 )
      {
        goto LABEL_9;
      }
      v6 = 5326;
      v7 = 0;
      LODWORD(v8) = HalpIntelLbrCtlFlags | 1;
    }
    else
    {
      if ( HalpLbrType != 3 )
      {
LABEL_9:
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
        return result;
      }
      __writemsr(0xC000010E, (unsigned int)HalpLbrSelectFlags);
      __writemsr(0x1D9u, __readmsr(0x1D9u) | 0x801);
      v6 = -1073741553;
      v8 = __readmsr(0xC000010F) | 0x40;
      v7 = HIDWORD(v8);
    }
    __writemsr(v6, __PAIR64__(v7, v8));
    goto LABEL_9;
  }
  if ( HalpLbrType == 1 || HalpLbrType == 2 )
  {
    if ( HalpLbrType == 1 )
    {
      result = __readmsr(0x1D9u);
      if ( (result & 1) == 0 )
      {
        result |= 1uLL;
        __writemsr(0x1D9u, result);
      }
    }
    if ( !HalpLbrIsFreezeLegacy )
    {
      result = __readmsr(0x38Eu);
      if ( (result & 0x400000000000000LL) != 0 )
      {
        v3 = 912;
LABEL_18:
        result = 0LL;
        __writemsr(v3, 0x400000000000000uLL);
      }
    }
  }
  else if ( HalpLbrType == 3 )
  {
    v4 = __readmsr(0xC000010F);
    if ( (v4 & 0x40) == 0 )
    {
      __writemsr(0xC000010F, v4 | 0x40);
    }
    result = __readmsr(0xC0000300);
    if ( (result & 0x400000000000000LL) != 0 )
    {
      v3 = -1073741054;
      goto LABEL_18;
    }
  }
  return result;
}
