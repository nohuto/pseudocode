/*
 * XREFs of BgpFwAllocateMemory
 * Callers:
 *     AnFwDisplayFade
 *     BcpGetProgressMessages
 *     BgpBcInitializeCriticalMode
 *     BgpConsoleInitialize
 *     BgpDisplayCharacterGetContext
 *     BgpFoInitialize
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgpGxRectangleCreate
 *     BgpRasPrintGlyph
 *     BgpTxtCreateRegion
 *     BgpTxtGetRegionContext
 *     FopInitializeFonts
 *     FopReadCmapTable
 *     FopReadMappingTable
 *     FopReadNamingTable
 *     FopValidateFontNameTable
 *     RaspAllocateMemory
 *     ResFwpPageInBackground
 *     TxtpAddCacheEntry
 * Callees:
 *     BgpFwReserveAllocate
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     MmAllocatePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 */

__int64 __fastcall BgpFwAllocateMemory(unsigned __int64 a1)
{
  int v2; // ebp
  char *v3; // rdi
  PMDL v4; // rbx
  ULONG v5; // r14d
  __int64 v6; // r15
  SIZE_T v7; // rsi
  char *Pool2; // rax
  PMDL PagesForMdl; // rax
  __int64 v10; // rcx
  char *v11; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  if ( (dword_140EF05F0 & 0x800) != 0 )
  {
    return BgpFwReserveAllocate(a1);
  }
  v2 = dword_140EF05F0 & 0x8000;
  v3 = 0LL;
  v4 = 0LL;
  v5 = v2 != 0 ? 1262634818 : 1263093570;
  v6 = v2 != 0 ? 48LL : 32LL;
  v7 = v6 + a1;
  if ( v6 + a1 >= a1 && v7 < 0xFFFFEFFF )
  {
    if ( v7 < 0x1000 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, v5);
LABEL_13:
      if ( !Pool2 )
      {
        goto LABEL_19;
      }
      v3 = &Pool2[v6];
      if ( v2 )
      {
        v10 = qword_140EF06C0;
        v11 = v3 - 40;
        if ( *(__int64 **)(qword_140EF06C0 + 8) != &qword_140EF06C0 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v11 = qword_140EF06C0;
        *((_QWORD *)v11 + 1) = &qword_140EF06C0;
        *(_QWORD *)(v10 + 8) = v11;
        qword_140EF06C0 = (__int64)(v3 - 40);
      }
      *((_DWORD *)v3 - 6) = v5;
      *((_QWORD *)v3 - 2) = v7;
      *((_QWORD *)v3 - 1) = v4;
      if ( !v3 )
      {
LABEL_19:
        if ( v4 )
        {
          MiFreePagesFromMdl((ULONG_PTR)v4, 0, 0, 0LL);
          ExFreePoolWithTag(v4, 0);
        }
      }
      return (__int64)v3;
    }
    v7 = (v7 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v7, MmCached, 5u);
    v4 = PagesForMdl;
    if ( PagesForMdl )
    {
      if ( (PagesForMdl->MdlFlags & 5) != 0 )
      {
        Pool2 = (char *)PagesForMdl->MappedSystemVa;
      }
      else
      {
        Pool2 = (char *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      goto LABEL_13;
    }
  }
  return (__int64)v3;
}
