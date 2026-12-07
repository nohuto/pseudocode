/*
 * XREFs of BgpFwFreeMemory
 * Callers:
 *     AnFwDisplayFade
 *     BgConsoleDestroyInterface
 *     BgpBcInitializeCriticalMode
 *     BgpConsoleInitialize
 *     BgpDisplayCharacterDestroyContext
 *     BgpDisplayCharacterGetContext
 *     BgpFoDestroy
 *     BgpFoInitialize
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryDisable
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgpGxRectangleDestroy
 *     BgpTxtCreateRegion
 *     BgpTxtDestroyRegion
 *     FopFreeFontData
 *     FopFreeMappingTable
 *     FopReadCmapTable
 *     FopReadMappingTable
 *     FopReadNamingTable
 *     FopValidateFontNameTable
 *     RaspFreeMemory
 *     ResFwpDestroyBackground
 *     ResFwpPageInBackground
 *     ResFwpPageOutBackground
 *     TxtpDestroyCacheEntry
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     MmUnmapLockedPages
 *     RtlClearBits
 */

void __fastcall BgpFwFreeMemory(__int64 a1)
{
  ULONG v2; // edx
  ULONG v3; // ebx
  __int64 v4; // rax
  __int64 v5; // r10
  _QWORD *v6; // r9
  __int64 v7; // rax
  struct _MDL *v8; // rcx
  struct _MDL *v9; // rbx

  v2 = *(_DWORD *)(a1 - 24);
  if ( v2 == 1262700354 )
  {
    v3 = a1 - 24 - qword_140E62508 - 8;
    RtlClearBits(&BitMapHeader, v3, *(_DWORD *)(a1 - 16));
    if ( v3 < HintIndex )
    {
      HintIndex = v3;
    }
  }
  else
  {
    if ( v2 == 1262634818 )
    {
      v4 = a1 - 40;
      v5 = *(_QWORD *)(a1 - 40);
      if ( *(_QWORD *)(v5 + 8) != a1 - 40 || (v6 = *(_QWORD **)(v4 + 8), *v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      v7 = 48LL;
      *(_QWORD *)(v5 + 8) = v6;
    }
    else
    {
      v7 = 32LL;
    }
    v8 = (struct _MDL *)(a1 - v7);
    if ( *(_QWORD *)(a1 - 16) >= 0x1000uLL )
    {
      v9 = *(struct _MDL **)(a1 - 8);
      MmUnmapLockedPages(v8, v9);
      MiFreePagesFromMdl((ULONG_PTR)v9, 0, 0, 0LL);
      v2 = 0;
      v8 = v9;
    }
    ExFreePoolWithTag(v8, v2);
  }
}
