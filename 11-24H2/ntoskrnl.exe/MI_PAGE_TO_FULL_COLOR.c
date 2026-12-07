/*
 * XREFs of MI_PAGE_TO_FULL_COLOR
 * Callers:
 *     MiCompleteSecureProcessFault
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiFinalizeImageHeaderPage
 *     MiFreeListPageContentsChanged
 *     MiInsertPossiblyBadPage
 *     MiPageFreeToZero
 *     MiPrivateFixup
 *     MiProtectDriverSectionPte
 *     MiReuseUltraPageTable
 *     MiSwapStackPage
 *     MiTradePage
 *     MiUnlinkFreeOrZeroedPage
 *     MiWalkEntireImage
 * Callees:
 *     KeBugCheckEx
 *     MiSearchChannelTable
 */

int __fastcall MI_PAGE_TO_FULL_COLOR(ULONG_PTR BugCheckParameter2)
{
  signed __int64 v2; // rdx
  ULONG_PTR v3; // rsi
  int v4; // ecx
  char *v5; // rbx
  int i; // r8d
  int v7; // eax
  int v8; // ebx
  char v9; // r9
  int v10; // r8d
  int result; // eax

  v2 = 48 * BugCheckParameter2;
  v3 = 48 * BugCheckParameter2 - 0x220000000000LL;
  v4 = dword_140E2DC44;
  if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
    || (v5 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, BugCheckParameter2 < *(_QWORD *)v5)
    || dword_140E2DC40 != dword_140E2DC44 && BugCheckParameter2 >= *((_QWORD *)v5 + 2) )
  {
    for ( i = 0; ; i = v7 + 1 )
    {
      while ( 1 )
      {
        if ( v4 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v7 = (i + v4) >> 1;
        v5 = (char *)qword_140E2DCA0 + 16 * v7;
        if ( BugCheckParameter2 >= *(_QWORD *)v5 )
        {
          break;
        }
        if ( !v7 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, (ULONG_PTR)v5, 0LL);
        }
        v4 = v7 - 1;
      }
      if ( v7 == dword_140E2DC44 || BugCheckParameter2 < *((_QWORD *)v5 + 2) )
      {
        break;
      }
    }
    dword_140E2DC40 = (i + v4) >> 1;
  }
  v8 = *((_DWORD *)v5 + 2);
  if ( qword_140E2DCA8 )
  {
    v9 = *((_BYTE *)MiSearchChannelTable(0xAAAAAAAAAAAAAAABuLL * (v2 >> 4)) + 12);
  }
  else
  {
    v9 = 0;
  }
  v10 = 3;
  if ( (*(_QWORD *)(v3 + 40) & 0x10000000000LL) != 0 )
  {
    v10 = 3 - ((*(_DWORD *)(v3 + 36) >> 27) & 3);
    if ( v10 == 3 )
    {
      v10 = 3;
    }
  }
  result = (unsigned __int8)(BugCheckParameter2 / MiPageSizes[v10] % (unsigned int)dword_140E2DD40[v10]) | ((v9 & 1 | (2 * (v8 & 0x3F | (8 * ((16 * (v10 & 3)) | HIWORD(*(_DWORD *)(v3 + 32)) & 0xC0))))) << 8);
  if ( v10 != 3 && BugCheckParameter2 < 0x100000 )
  {
    return result | 0x8000;
  }
  return result;
}
