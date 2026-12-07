/*
 * XREFs of HvlpEnableNextLogicalProcessor
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     HvlpGetVpIndexFromApicId
 *     HvlpMapStatisticsPage
 *     HvlpStartLogicalProcessor
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HvlpEnableNextLogicalProcessor(unsigned int a1, unsigned __int16 a2)
{
  int v2; // edi
  __int64 v4; // rbp
  char *v5; // rbx
  __int64 result; // rax
  PVOID v7; // rax
  __int64 v8; // rax
  __int16 v9; // cx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+68h] [rbp+20h] BYREF

  v2 = HvlpLogicalProcessorCount;
  v11 = 0;
  PhysicalAddress.QuadPart = 0LL;
  v4 = a2;
  v5 = (char *)HvlpLogicalProcessorRegions + 104 * (unsigned int)HvlpLogicalProcessorCount;
  if ( (HvlpRootFlags & 0x20) != 0 )
  {
    result = HvlpStartLogicalProcessor(HvlpLogicalProcessorCount, a1, a2, (__int64)(v5 + 40));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    result = HvlpGetVpIndexFromApicId(a1, &v11);
    if ( (int)result < 0 )
    {
      return result;
    }
    v2 = v11;
  }
  if ( (HvlpRootFlags & 0x10) != 0 )
  {
    v10 = 0LL;
    LODWORD(v10) = v2;
    result = HvlpMapStatisticsPage(2, &v10, &PhysicalAddress);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = MmMapIoSpaceEx(PhysicalAddress, 0x1000uLL, 2u);
    if ( !v7 )
    {
      return 3221225626LL;
    }
    *((_QWORD *)v5 + 3) = v7;
  }
  *((_DWORD *)v5 + 1) = v2;
  v8 = KeNodeBlock[v4];
  *((_DWORD *)v5 + 2) = a1;
  *((_WORD *)v5 + 1) = v4;
  v9 = *(_WORD *)(v8 + 2);
  *((_DWORD *)v5 + 5) = -1;
  result = 0LL;
  *((_WORD *)v5 + 48) = v9;
  *v5 = 1;
  return result;
}
