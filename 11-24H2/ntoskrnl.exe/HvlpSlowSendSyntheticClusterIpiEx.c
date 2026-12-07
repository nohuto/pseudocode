/*
 * XREFs of HvlpSlowSendSyntheticClusterIpiEx
 * Callers:
 *     HvlSendSyntheticClusterIpi
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmGetPhysicalAddress
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlpSlowSendSyntheticClusterIpiEx(__int64 a1, int a2)
{
  char v4; // si
  _DWORD *HypercallCachedPages; // rbx
  PHYSICAL_ADDRESS Next; // rdi
  struct _KPRCB *CurrentPrcb; // rdi
  PSLIST_ENTRY v8; // rax
  int v9; // edx
  unsigned __int8 CurrentIrql; // cl
  int v11; // eax
  __int16 v12; // bx
  __int128 v14; // [rsp+28h] [rbp-A9h] BYREF
  PSLIST_ENTRY v15; // [rsp+38h] [rbp-99h]
  PHYSICAL_ADDRESS v16; // [rsp+40h] [rbp-91h]
  __int64 v17; // [rsp+48h] [rbp-89h]
  _BYTE v18[7]; // [rsp+50h] [rbp-81h] BYREF
  _BYTE v19[89]; // [rsp+A7h] [rbp-2Ah] BYREF

  v15 = 0LL;
  v16.LowPart = 0;
  v4 = 1;
  v14 = 0LL;
  if ( (HvlpFlags & 8) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v8 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
    HypercallCachedPages = v8;
    if ( v8 )
    {
      *((_QWORD *)&v14 + 1) = CurrentPrcb;
      Next = (PHYSICAL_ADDRESS)v8[1].Next;
      v16 = Next;
      LODWORD(v14) = 1;
      v15 = v8;
    }
    else
    {
      v9 = -4096;
      LODWORD(v14) = 2;
      v4 = 2;
      HypercallCachedPages = (_DWORD *)((unsigned __int64)v19 & 0xFFFFFFFFFFFFF000uLL);
      if ( (((unsigned __int64)v18 ^ (unsigned __int64)v19) & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        HypercallCachedPages = v18;
      }
      BYTE8(v14) = KeGetCurrentIrql();
      if ( BYTE8(v14) < 2u )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v9) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
        }
      }
      Next = MmGetPhysicalAddress(HypercallCachedPages);
      v16 = Next;
    }
  }
  else
  {
    LODWORD(v14) = 4;
    BYTE8(v14) = KeDisableInterrupts();
    HIDWORD(v14) = 1;
    v4 = 4;
    HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
    Next = *(PHYSICAL_ADDRESS *)(HypercallCachedPages + 4);
    v16 = Next;
  }
  v11 = HvlpAffinityToHvProcessorSet(a1, (_QWORD *)HypercallCachedPages + 1, (v4 & 2) != 0 ? 64 : 4072);
  if ( v11 == -1 )
  {
    HvlpReleaseHypercallPage((unsigned int *)&v14);
    HypercallCachedPages = HvlpAcquireHypercallPage((__int64)&v14, 1, 0LL, 0LL);
    v11 = HvlpAffinityToHvProcessorSet(a1, (_QWORD *)HypercallCachedPages + 1, 0xFE8u);
    Next = v16;
  }
  HIDWORD(v17) = 0;
  HypercallCachedPages[1] = 0;
  *HypercallCachedPages = a2;
  LODWORD(v17) = ((v11 + 7) << 14) & 0x3FE0000 | 0x15;
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))HvcallInitiateHypercall)(
          v17,
          (PHYSICAL_ADDRESS)Next.QuadPart,
          0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v14);
  return v12 != 0 ? 0xC0000001 : 0;
}
