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

__int64 __fastcall MiZeroAndConvertPage(__int64 *a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  __int64 v9; // r12
  unsigned int v10; // r14d
  BOOL v11; // ecx
  int v12; // edx
  __int64 result; // rax
  BOOL v14; // ebp
  unsigned int v15; // eax

  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  v10 = (2 * (a5 & 8)) | 8;
  if ( (a5 & 0x400) == 0 )
  {
    v10 = 2 * (a5 & 8);
  }
  if ( (HIWORD(*(_DWORD *)(a2 + 32)) & 0xC0) == 0xC0 )
  {
    v15 = MiPfnBestZeroAttribute(a2, a4);
    MiChangePageAttribute(a2, v15, v10);
  }
  v11 = (a5 & 1) != 0 || (a5 & 2) != 0 && (*(_QWORD *)(a2 + 16) & 0x3E0LL) != 0;
  v12 = (unsigned __int8)BYTE2(*(_DWORD *)(a2 + 32)) >> 6;
  result = v12 != a4;
  v14 = v12 != a4;
  if ( v11 )
  {
    if ( v12 != a4 && (unsigned int)MiPfnBestZeroAttribute(a2, a4) == a4 )
    {
      MiChangePageAttribute(a2, a4, v10);
      v14 = 0;
    }
    if ( a3 == 3 )
    {
      MiZeroPhysicalPage(a1, v9, (a5 >> 2) & 2, a4);
    }
    else
    {
      MiZeroLargePage((__int64)a1, a2, a3, a4, (a5 >> 3) & 1);
    }
    result = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFC1FuLL;
    *(_QWORD *)(a2 + 16) = result;
  }
  if ( v14 )
  {
    return MiChangePageAttribute(a2, a4, v10);
  }
  return result;
}
