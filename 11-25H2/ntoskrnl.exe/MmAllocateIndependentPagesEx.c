/*
 * XREFs of MmAllocateIndependentPagesEx
 * Callers:
 *     ExCreatePoolTagTable
 *     HvlAllocateHibernateResources
 *     HvlInitializeProcessor
 *     HvpAllocateNonPagedBin
 *     KeStartAllProcessors
 *     KiAllocateProcessorStacks
 *     MmAllocateIndependentPages
 *     MmAllocateIsrStack
 *     PspIumInitialize
 * Callees:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetPteAddress
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializePfn
 *     MiIsPfnFromChargedSlabAllocation
 *     MiMakeValidPte
 *     MiObtainPoolCharges
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnExcessPoolCharges
 *     MiWaitForFreePage
 */

__int64 __fastcall MmAllocateIndependentPagesEx(unsigned __int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // r13
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r14
  unsigned __int64 ValidPte; // rax
  int v10; // ecx
  ULONG_PTR v11; // rbx
  __int64 v12; // r15
  int v13; // r12d
  unsigned int NextPageColor; // edi
  __int64 v15; // r11
  __int64 i; // rdx
  __int64 SlabPage; // rax
  __int64 v18; // rdx
  __int64 Page; // r9
  int v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+40h] [rbp-58h]
  _OWORD v23[5]; // [rsp+48h] [rbp-50h] BYREF
  BOOL v24; // [rsp+A0h] [rbp+8h]

  v5 = a3;
  v6 = (a1 >> 12) + ((a1 & 0xFFF) != 0);
  v23[0] = 0LL;
  v7 = MiReservePtes(&qword_140E377E8, (unsigned int)v6);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( !(unsigned int)MiObtainPoolCharges(v6, 1) )
  {
    MiReleasePtes((__int64)&qword_140E377E8, v7, v6);
    return 0LL;
  }
  v24 = v5 && (dword_140E38E84 & 8) != 0 && ((MiFlags & 0x100000000LL) == 0 || (MiFlags & 0x200000000LL) != 0);
  v22 = (__int64)(v7 << 25) >> 16;
  ValidPte = MiMakeValidPte(v7, 0LL, -1610612732);
  v10 = 0;
  v11 = ValidPte;
  if ( a2 != -1 )
  {
    v10 = a2 + 1;
  }
  v20 = v10;
  MiInitializePageColorBase(0LL, 3, v10, (__int64)v23);
  v12 = 0LL;
  v21 = 0LL;
  do
  {
    v13 = 0;
    NextPageColor = MiGetNextPageColor((__int64)v23);
    if ( v24 )
    {
      if ( v5 != -1 )
      {
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= a4 )
          {
            goto LABEL_21;
          }
          if ( v15 == *(_QWORD *)(v5 + 8 * i) >> 12 )
          {
            break;
          }
        }
      }
      v13 = 1;
    }
LABEL_21:
    while ( 1 )
    {
      if ( v13 )
      {
        SlabPage = MiGetSlabPage((unsigned int)&MiSystemPartition, 1, NextPageColor, v20 != 0 ? 4 : 6, -1LL, 0);
        if ( SlabPage != -1 )
        {
          break;
        }
      }
      Page = MiGetPage((__int64)&MiSystemPartition, NextPageColor, 128);
      if ( Page != -1 )
      {
        goto LABEL_27;
      }
      MiWaitForFreePage((__int64)&MiSystemPartition, 0);
    }
    if ( (unsigned int)MiIsPfnFromChargedSlabAllocation(48 * SlabPage - 0x220000000000LL, v18) )
    {
      ++v12;
    }
LABEL_27:
    v11 = (Page << 12) ^ ((Page << 12) ^ v11) & 0xFFF0000000000FFFuLL;
    MiInitializePfn(48 * Page - 0x220000000000LL, (__int64 *)v7, 4u, 4);
    if ( _bittest64(&MiFlags, 0x24u) && (v11 & 0x20) == 0 && v7 >= MiGetPteAddress(0xFFFF800000000000uLL) )
    {
      MiCheckLinearProtectedPteAccessedBit(v7, v11, 128);
    }
    v5 = a3;
    *(_QWORD *)v7 = v11;
    v7 += 8LL;
    ++v21;
    --v6;
  }
  while ( v6 );
  if ( v12 )
  {
    MiReturnExcessPoolCharges(v12, 1);
  }
  return v22;
}
