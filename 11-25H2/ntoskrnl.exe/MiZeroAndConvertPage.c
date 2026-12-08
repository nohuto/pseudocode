/*
 * XREFs of MiZeroAndConvertPage
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiInitializeMdlOneNodeBatchPages
 *     MiZeroChainWorker
 * Callees:
 *     MiChangePageAttribute
 *     MiPfnBestZeroAttribute
 *     MiZeroLargePage
 *     MiZeroPhysicalPage
 */

void __fastcall MiZeroAndConvertPage(__int64 *a1, unsigned __int64 a2, unsigned int a3, int a4, unsigned int a5)
{
  __int64 v9; // r12
  BOOL v10; // ecx
  int v11; // edx
  BOOL v12; // ebp
  int v13; // eax

  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  if ( (HIWORD(*(_DWORD *)(a2 + 32)) & 0xC0) == 0xC0 )
  {
    v13 = MiPfnBestZeroAttribute(a2, a4);
    MiChangePageAttribute(a2, v13);
  }
  v10 = (a5 & 1) != 0 || (a5 & 2) != 0 && (*(_QWORD *)(a2 + 16) & 0x3E0LL) != 0;
  v11 = (unsigned __int8)BYTE2(*(_DWORD *)(a2 + 32)) >> 6;
  v12 = v11 != a4;
  if ( v10 )
  {
    if ( v11 != a4 && (unsigned int)MiPfnBestZeroAttribute(a2, a4) == a4 )
    {
      MiChangePageAttribute(a2, a4);
      v12 = 0;
    }
    if ( a3 == 3 )
    {
      MiZeroPhysicalPage(a1, v9, (a5 >> 2) & 2, a4);
    }
    else
    {
      MiZeroLargePage((__int64)a1, a2, a3, a4, (a5 >> 3) & 1);
    }
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
  }
  if ( v12 )
  {
    MiChangePageAttribute(a2, a4);
  }
}
