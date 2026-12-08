/*
 * XREFs of KiEnableKvaShadowing
 * Callers:
 *     KiInitializeBootStructures
 *     KiInitializeProcessorState
 * Callees:
 *     HvlRescindEnlightenments
 *     KeGetPrcb
 *     KiInitializeDescriptorIst
 *     KiInitializeIdt
 *     KiIsKvaShadowDisabled
 *     KiSetAddressPolicy
 *     KiShadowProcessorAllocation
 *     SpcIsKvaLeakageSimulated
 *     SpcQueryKvaLeakagePresent
 */

__int64 __fastcall KiEnableKvaShadowing(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r11
  unsigned __int8 v10; // cf
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 result; // rax
  unsigned __int16 v14; // cx

  if ( KiIsKvaShadowDisabled() )
  {
    BYTE1(Mm64BitPhysicalAddress) = 1;
  }
  else
  {
    if ( (KeFeatureBits2 & 0x18000) == 0x8000 )
    {
      *(_QWORD *)(v5 + 11520) = 3LL;
    }
    if ( (unsigned int)SpcQueryKvaLeakagePresent() || SpcIsKvaLeakageSimulated() )
    {
      v8 = __readcr3();
      *(_QWORD *)(v7 + 44672) = v8;
      *(_QWORD *)(v6 + 4216) = *(_QWORD *)(v6 + 4100);
      KiInitializeDescriptorIst(v7, v6);
      *(_QWORD *)(v9 + 4100) = v9 + 16896;
      if ( a1->Number )
      {
        result = KiShadowProcessorAllocation((__int64)a1, v9, a3);
        if ( !(_DWORD)result )
        {
          return result;
        }
        v14 = *(_WORD *)(KeGetPrcb(0) + 44714);
        a1->ShadowFlags |= 2u;
        a1->VerwSelector = v14;
      }
      else
      {
        KiInitializeIdt(v9, 1);
        KeGetCurrentThread()->ApcState.Process->AddressPolicy = 1;
        byte_140FD1060 = 1;
        _InterlockedOr(dword_140FD14FC, 0x4000u);
        KiSetAddressPolicy(1LL);
        v10 = _bittest64((const signed __int64 *)&a1->FeatureBits, 0x2Au);
        a1->VerwSelector = 24;
        if ( v10 )
        {
          v11 = __readcr4();
          __writecr4(v11 & 0xFFFFFFFFFFFDFF7FuLL | 0x20000);
          v12 = __readcr3();
          __writecr3(v12 | 2);
          KiFlushPcid |= 1u;
        }
        if ( (a1->FeatureBits & 0x240000000000LL) == 0x240000000000LL )
        {
          KiFlushPcid |= 2u;
        }
        HvlRescindEnlightenments();
        KiKvaShadow = 1;
        KiKvaShadowMode = 2 - (KiFlushPcid != 0);
      }
      if ( KiFlushPcid )
      {
        _interlockedbittestandset64((volatile signed __int32 *)&a1->KernelDirectoryTableBase, 0x3FuLL);
      }
    }
  }
  return 1LL;
}
